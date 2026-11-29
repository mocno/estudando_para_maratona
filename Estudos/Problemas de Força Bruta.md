Os problemas de força bruta, ou os de busca completa, são tipos de problemas que precisamos testar todas as possibilidades, normalmente aplicando uma função para cada elemento, subconjunto ou permutação de um conjunto. Se pensarmos na análise assintótica, esses métodos precisam ser linear (no caso de aplicar em cada elemento), exponencial (no caso de aplicar em cada subconjunto) ou fatorial (no caso de aplicar em todas as permutações)no tamanho do conjunto.
Por isso, muitas vezes esses problemas fazem um esforço computacionalmente maior já que precisamos testar todas as possibilidades.
Por outro lado, pensar em primeiro momento em força bruta, pode dar um bom caminho para resolver o problema, já que pensar em soluções de força bruta é, normalmente, a primeira forma que pensamos em resolver problemas que estão fora do nosso repertório.
Além disso, veremos algumas técnicas para transformar soluções de força bruta em soluções eficientes e robustas.
Há muitos problemas que precisamos usar a força bruta, e há muitas formas possíveis para isso, focaremos em 2 delas. De longe, a mais comum delas é métodos de força bruta mais comum é aplicar um método para cada elemento de uma lista, esse é tão comum e básico que por definição toda linguagem de programação precisa ser capaz de fazer isso (para ser *Turing-Completude*). Dessa forma, considere os 2 próximos casos.
### Aplicar em todos os subconjuntos
Vamos supor que temos um problema que para ser resolvido precisamos aplicar uma função `action` em todos os subconjuntos de um conjunto $A$, para facilitar definiremos $A=\{1,2,\dots, n\}$. Como podemos implementar isso?
Considere o seguinte código:
```c
int a[n] = {-1};
int *a_pointer = a;

void all_subsets1(int k) {
	if (k != 0) {
		*(a_pointer++) = k;
		all_subsets1(k-1);
		*(--a_pointer) = -1;
		all_subsets1(k-1);
		return;
	}

	action(&a);
}
```
A construção desse algoritmo é dificultada pela falta de implementações simples de conjuntos em C. Mas a ideia geral desse algoritmo é recursivamente construir esse conjunto, a cada chamada de `all_subsets` geramos duas novas árvores de chamadas, em uma árvore o elemento $k$ está no subconjunto criado, em outra árvore o elemento $k$ não está no subconjunto criado. Ao fazer $k$ percorrer por $1, 2,\dots, n$ geramos todas os subconjuntos possíveis ($2^A=\mathcal P(A)$), quando $k=0$, aplicamos a ação no subconjunto criado até então.
Outra método de aplicar uma função em todas as permutações é usando a representação binária dos inteiros. Podemos representar qualquer subconjunto de $A$ um inteiro $B$ com $n$ bits, ou seja, $k\in A\iff b_k=1$, sendo $b_k$ o $k$-ésimo bit do inteiro $B$. Por exemplo, com $n=4$ o inteiro $B=11=(1011)_2$ representa o conjunto $\{1, 2, 4\}\subset A=\{1, 2, 3, 4\}$.
Assim, o algoritmo se torna muito simples:
```c
void all_subsets2(int n) {
	for (int b = 0; b < (1 << n); b++) {
		action(b);
	}
}
```
Agora, verificar se $k\in A$ é o mesmo que fazer `b & (1 << k) != 0` no código (verificando se o $k$-ésimo bit é diferente de 0). Note que aqui estamos usando $A=\{0,1,\dots,n-1\}$. Agora, se de fato precisamos construir um conjunto a partir do número $b$, podemos fazer a seguinte coisa
```c
int a[n] = {-1};
int *a_pointer = a;

void all_subsets3(int n) {
	for (int b = 0; b < (1 << n); b++) {
		// gera o conjunto a:
		for (int i = 0; i < n; i++) {
			if (b & (1 << i)) {
				*(a_pointer++) = i;
			}
		}
		*a_pointer = -1;
		
		// aplica a ação
		action(a);
	}
}
```
### Aplicar em todas as permutações
De forma parecida com o que fizemos para gerar os subconjuntos de $A$, podemos gerar todas as permutações de $A$ usando uma função recursiva. A ideia para gerar uma permutação é em cada passo da recursão escolhermos o próximo elemento ainda não escolhido. De forma que na árvore de recursões, depois de $n$ recursões geramos uma permutação nova. Considere o seguinte código:
```c
int a[n];
int chosen[n] = {0};

void all_permutations1(int k) {
  if (k) {
    for (int i = 0; i < n; i++) {
      if (!chosen[i]) {
        a[k - 1] = i;
        chosen[i] = 1;
        all_permutations1(k - 1);
        chosen[i] = 0;
      }
    }
    return;
  }

  action(a);
}
```
Outra forma considerar a ordem os elementos, mas não tenho intenção de explicar como ele funciona aqui (a ideia é considerar qual é a próxima permutação). Considere o código:
```c++
int a[n];
for (int i = 0; i < n; i++)
	a[i] = i;

do {
	action(a);
} while (next_permutation(a, &a[n]));
```
# Backtracking
A ideia aqui é fazer força bruta construindo a solução que buscamos, mas toda vez que criamos uma parte da solução que não pode ser porte se uma solução que buscamos cortamos esse galho e simplificamos os número de recursões.
O problema mais clássico de backtracking é o problema das $N$ rainhas - a ideia é tentar colocar $N$ rainhas em um tabuleiro de xadrez de tamanho $N\times N$ sem que nenhuma rainha ataque outra rainha. Para esse problema, colocamos uma primeira rainha na primeira linha depois colocamos na segunda linha, toda vez que uma rainha ataca uma de outra linha, pulamos essa solução, de modo que não precisamos testar solução que vão falhar.
Nesse caso, apesar de cortarmos muitos galhos da árvore de recursão, a complexidade de tempo não é alterada (continuamos resolvendo o problema em tempo $O(N!)$).

Outros tópicos relacionados:
- Meet in the middle
