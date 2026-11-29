Um algoritmo de programação dinâmica consegue misturar a eficiência de algoritmos gulosos e a corretude de algoritmos de força bruta. A ideia desses algoritmo é encontrar uma solução que buscamos juntando outras soluções do problema já calculados. Normalmente, para evitar recalcular problemas, organizamos os resultados de cada problema em uma lista ou matriz com a solução de cada problema.
Um problema tem uma subestrutura ótima quando existe uma solução ótima para o problema que contém uma solução ótima para subproblema, ou seja, muitas vezes podemos gerar uma solução ótima para o problema a partir desse subproblema. Se em nosso problema encontramos uma subestrutura ótima é importante pensar em uma solução de programação dinâmica.
Aqui, voltamos para um problemas que já vimos nos [[Problemas Gulosos]]. Considere que temos um conjunto de moedas valendo $\{c_1 , c_2,\dots, c_k\}$ e queremos dar um troco com essas moedas de valor $n$. Para aplicar programação dinâmica aqui, devemos encontrar essa tal subestrutura ótima: se sabemos que uma solução ótima usa $n_k$ moedas de valor $c_k$, então existe uma solução ótima para dar um troco de $n-c_kn_k$ que não usa moedas de valor $c_k$, pois, se não existisse essa solução ótima, então a nossa solução original não seria ótima.
Agora, como podemos usar isso a nosso favor para gerar um algoritmo? problemas de programação dinâmica são baseadas usar recursivamente soluções ótimas de problemas menores. Para lembrar das soluções anteriores usamos *memoizações*.
Considere o seguinte código:
```c
int calculate_min_conis(int n, int *mem, int *coins, int n_coins) {
  if (mem[n] == -1) {
    int min = MAX_INT;
    for (int i = 0; coins[i] < n && i < n_coins; i++) {
      int value = 1 + calculate_min_coins(n - coins[i], mem, coins, n_coins);
      if (value < min)
        min = value;
    }
    mem[n] = min;
  }

  return mem[n];
}

int get_min_coins(int n, int *coins, int ncoins) {
  int mem[n + 1];
  mem[0] = 0;
  for (int i = 1; i < n + 1; i++)
    mem[i] = -1;
  for (int i = 0; i < n_coins; i++)
    mem[coins[i]] = 1;

  return calculate_min_coins(n, mem, coins, n_coins);
}
```
Aqui estamos assumindo que `coins` estão ordenados.