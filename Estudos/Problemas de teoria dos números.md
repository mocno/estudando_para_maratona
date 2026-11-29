Nesse capítulo, gostaríamos de entender algumas propriedades dos números: definimos aqui o conceito de divisibilidade, primos e fatoração de primos.
A partir de agora usaremos apenas o conjunto dos naturais, ou seja, inteiros positivos (aqui não vamos considerar o 0). Chamamos $a$ de divisor ou fator de $b$ se existe $k$ talo que $a=b\cdot k$, e denotamos como $a\mid b$, por essa definição todo inteiro positivo $a$ é tal que $a\mid a$. Se definimos um número par $p$ como um número múltiplo de 2, então $p\text{ é par}\iff2\mid p$. Definimos um primo como um $n>1$, tal que os únicos fatores são 1 e $n$. Ou seja, se pegarmos um número $n$ qualquer, podemos pegar um fator $n_1\not\in\{1, n\}$ qualquer se não definimos $n$ como sua fatoração, se $n_1$ existe, então fatoramos $n_1$ em primos e fatoramos $k_1$ em primos tal que $n=n_1\cdot k_1$. e juntamos a fatoração de primos de $n_1$ e $k_1$ gerando uma fatoração de $n$ em primos da seguinte forma:$$
n=
p_1^{\alpha_1}p_2^{\alpha_2}\dots p_l^{\alpha_l}
$$
sendo $\{p_j\}_{j\in [l]}$ primos distintos e $\alpha_j\geq 1\forall j\in [l]$. Podemos notar então que todo número tem uma fatoração por primos, ainda mais, não provaremos aqui, pois isso não é do escopo desse estudo, mas a fatoração é unica (basta pegar duas fatorações distintas, e perceber que todo fator de uma fatoração deve ser a mesma que a outra fatoração).
Podemos calcular o número de fatores de um número $n$ como$$
\tau(n)=\prod_{i=1}^l(a_i+1),
$$pois todo fator de $n$ é um número $p_1^{\beta_1}p_2^{\beta_2}\dots p_l^{\beta_l}$ com $0\le\beta_j\le\alpha_j$, temos que $\tau(n)=|\{(j, \beta_j)\colon j\in[l], \beta_j\in\{0,1\dots\alpha_j\}\}]|$. De forma muito parecida, podemos calcular a soma dos fatores de $n$ como$$
\sigma(n)=\prod_{i=1}^l\sum_{j=0}^{\alpha_i}p_i^j=\prod_{i=1}^l\frac{p_i^{\alpha_i+1}-1}{p_i-1}.
$$Definimos números perfeitos como números tais que $\sigma(n)=2n$, por exemplo $28=1+2+4+7+14$.
Euclides provou que temos uma quantidade infinita de primos, se considerarmos que para todo inteiro $n\ge 2$, $n\not\mid nk+1\forall k\ge 1$, então se temos um conjuntos de primos $P$ finito e fazemos o produto $n$ de todos os elementos de $P$, então todo primo $p\in P$ é tal que $p\not\mid n+1$. Logo, encontramos um primo fora da lista.
A pergunta natural é entender como encontrar esses primos. Podemos verificar se $a\mid b$ usando linguagem C fazendo $\texttt{a \% b == 0}$. Considere o seguinte código:
```c
int is_prime(int n) {
	if (n < 2) return false;
	for (int x = 2; x*x <= n; x++)
		if (n % x == 0)
			return false;
	return true;
}
```
Nesse código, para verificar se um número $n$ é primo, testamos se todos números para encontrar $x\in \{2, 3,\dots,\lfloor \sqrt{n} \rfloor\}$ tal que $x\mid n$. Se esse $x$ não existe, não há como $n$ tem fatores diferentes de $1$ e $n$. Podemos verificar se um número é primo, de forma mais simplificada, apenas verificando se $n$ tem fatores primos.
### Crivo de Eratóstenes
A ideia desse algoritmo é gerar uma lista que calcula o menor primo que fatora cada posição. Considere:
```c
int gerar_crivo(int n, int *crivo) {
	crivo[0] = crivo[1] = -1;
	for (int x = 2; x <= n; x++)
		if (crivo[x] == 0)
			for (int u = 2 * x; u <= n; u += x)
				crivo[u] = x;
}
```
A ideia é que toda vez que encontramos um número primos, definimos que todos os seus múltiplos não são primos. Com um pouco de análise de de complexidade, concluímos que esse algoritmo tem complexidade de tempo dado por $O(n\log n)$ e $O(n)$ no espaço.
### Algoritmo de Euclides
Antes de começar, temos que considerar a função $m=\text{mmc}(n_1, n_2,\dots,n_k)$ é um número que $n_j\mid m\forall j$ e o menor com essa propriedade. Definimos de forma parecida o menor divisor comum ($mdc$). Temos uma propriedade que define $\text{mdc}(a,b)\cdot \text{mmc}(a,b)=ab$. Para calcular de forma eficiente um mmc fazemos o seguinte código:
```c
int mmc(int a, int b) {
	if (b == 0) return a;
	return gcd(b, a%b);
}
```
Esse algoritmo é $O(\log n)$.
### Aritmética Modular
Definimos aqui $a\bmod b$ como o resta da divisão $a/b$. Aqui a vantagem é que aplicar operações mod antes de operações não afeta seu resultado:
$$
\begin{align}
( x + y) \bmod m &= ( x \bmod m + y \bmod m) \bmod m\\
( x − y) \bmod m &= ( x \bmod m − y \bmod m) \bmod m\\
( x · y) \bmod m &= ( x \bmod m · y \bmod m) \bmod m\\
x^n \bmod m &= ( x \bmod m)^n \bmod m
\end{align}
$$
Usando isso podemos calcular de forma eficiente como calcular $x^n\bmod m$ fazendo o seguinte código:
```c
int x_power_n_mod_m(int x, int n, int m) {
	if (n == 0) return 1 % m;
	
	int y = x_power_n_mod_m(x, n / 2, m);
	y = (y * y) % m;
	if (n % 2) y = (y * x) % m;
	return y;
}
```
Tópicos adicionais: equações de diofantina e Teorema do resto Chines