Em muitos problemas de programação competitiva, encontrar uma solução eficiente é um problema tão grande quando resolver o problema. Resolver um problema na "força bruta", testando todas as possíveis combinações pode até funcionar, mas muito provavelmente extrapolara o tempo problema para resolver o problema. Essa diferença pode ser tão grande quanto os problemas da classe *N* estão distantes da classe *NP*.
Assim, pensando em aproximar o tempo esperado de execução frequentemente pensamos no problema de forma assintótica, isto é, representamos o tempo gasto para resolver o problema considerando variáveis da entrada, como tamanho de uma string ou de uma lista de inteiros (normalmente representada por $n$), e representamos a taxa de crescimento usando a notação *big-O* $O(f(x))$, onde $f(x)$ representa uma função que assintoticamente tem um comportamento pior ou igual que o tempo usado pelo algoritmo (dependendo do problema, queremos representar o caso médio ou o pior caso).
# Análise de complexidade de tempo
Considere o problema de encontrar o menor valor de uma lista de inteiros:
```python
# lendo entradas
n = int(input())
lista = [int(input()) for _ in range(n)]

# encontrando mínimo
lower = lista[0]         # 1
for i in range(1, n):    # 2
	if lista[i] < lower: # 3
		lower = lista[i] # 4

# retornando resposta
print(lower)
```
Como podemos analisar o tempo gasto por esse algoritmo? podemos  notar que o tempo para ler todas as entradas do problema é linear na entrada, nos casos em que **precisamos** processar todos os dados vamos ter que gastar pelo menos $O(n)$ operações só para le-los. Mas podemos perceber outra coisa que acontece no código acima: na linha marcada com *#2* precisamos necessariamente rodar $n-1$ vezes. De modo que a complexidade de tempo desse algoritmo é $O(n)+O(n)=O(n)$.
Dessa forma, podemos notar a importância dos loops na análise de tempo, por exemplo, no código abaixo, rapidamente podemos observar que a função `do_something` é executada $n\times m\times q$ vezes, de modo que se essa função gasta tempo $O(1)$ essa parte do código vai levar $O(n\cdot m\cdot q)$.
```c
for (int i = 1; i <= n; i++) {
	for (int j = 1; j <= m; j++) {
		for (int k = 1; k <= q; k++) {
			do_something(i, j, k)
		}
	}
}
```
Por fim, para uma ultima análise, considere o código abaixo que calcula $k^n$:
```python
def f(n, k):
	if n == 0:
		return 1
	return sum(f(n-1, k) for _ in range(k))
```
Podemos perceber que ao chamar a função com $n$ e $k$ fixos executamos cada função um certo número de vezes

| Função      | Quantidade de chamadas |
| ----------- | ---------------------- |
| `f(n, k)`   | $1$                    |
| `f(n-1, k)` | $k$                    |
| `f(n-2, k)` | $k^2$                  |
| ...         | ...                    |
| `f(n-i, k)` | $k^i$                  |
| ...         | ...                    |
| `f(1, k)`   | $k^{n-1}$              |
| `f(0, k)`   | $k^n$                  |
Baseado no número de chamadas de cada função podemos observar que o tempo gasto por essa função é $$
\text{tempo gasto por f(n, k)}=O(1) + O(k)+\dots+O(k^n)=O\left(\frac{k^{n+1}-1}{k-1}\right)=O(k^n).
$$
# Classes de complexidade de tempo
Vamos considerar para a tabela abaixo que para um computador médio, em 1 segundo, podemos executar mais de $10^{9}$ operações. Assim, temos

| Classe       | Tamanho máximo para ser possível | Observações                                                                                                                                                                                                                                      |
| ------------ | -------------------------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------ |
| O(1)         | $n=\infty$                       | O problema não depende do tamanho da entrada, logo podemos executar quantas operações forem necessários.                                                                                                                                         |
| $O(\log n)$  | $n=2^{10^9}\approx\infty$        | Esse tipo de problema normalmente permite que possamos subdividir o problema e resolver um problema menor para resolver o problema maior. De forma que apenas gastamos tempo subdividindo o problema até chegar no caso base de tempo constante. |
| $O(\sqrt n)$ | $n=10^{18}$                      | São problemas mais rápidos que $O(n)$ e mais lentos que $O(\log n)$, veremos mais problemas desse tipo a frente.                                                                                                                                 |
| $O(n)$       | $n=10^9$                         | Na prática, essa classe representa o melhor que podemos fazer, pois se precisamos ler as $n$ entradas, já usamos $O(n)$ operações.                                                                                                               |
| $O(n\log n)$ | $n\approx 10^7$                  | Essa classe normalmente permite que ordenamos a entrada para encontrar o resultado que gostaríamos, ou permite $n$ operações em estruturas de dados que levam $\log n$ operações.                                                                |
| $O(n^k)$     | $n=10^{9/k}$                     | É esperado que nessa classes, precisamos de $k$ loops um dentro do outro, e que precisamos fazer alguma operação para casa $k$-tupla de inteiros de $1$ a $n$.                                                                                   |
| $O(2^n)$     | $n<30$                           | Esse tipo de problema normalmente significa que precisamos passar por todas as $\{0,1\}^ n$ palavras ou que precisamos passar por todas os subconjuntos dos $n$ elementos da entrada.                                                            |
| $O(n!)$      | $n<13$                           | São problemas que precisamos passar por todas as permutações das entradas, e precisamos que essa entrada não seja grande...                                                                                                                      |
