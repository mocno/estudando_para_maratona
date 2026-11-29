Muitos algoritmos de *strings* podem ser resolvidos em $O(n^2)$, desafiador se torna encontrar um algoritmo que possa resolver em $O(n)$ ou $O(\log n)$. O algoritmo mais fundamental para *strings* é o de encontrar padrões. Considerando que temos um padrão de $m$ caracteres e um texto de $n$ caracteres, é fácil fazer um código que verifica se há esse padrão em tempo $O(mn)$, mas isso é possível em $O(m+n)$.
Uma **subsequencia** de uma *string* é uma sequencia não necessariamente consecutiva de  caracteres de uma *string*. Uma ***substring*** é uma subsequencia que precisa ser continua. Chamamos de **rotação** de uma string $S$ é uma string $R$ tal que existe $k$ tal que para todo $i$ temos $R[i]=S[i+k \bmod |S|]$. Um **período** de $S$ é uma prefixo $P$ de $S$ tal que $S[i]=P[i\bmod |P|]$. Por sim, definimos uma **borda** de $S$ como uma string que é sufixo e prefixo de $S$. A partir de agora, usaremos como ordenação de string s a ordem lexicográfica (que considera a primeira letra diferente e as compara).
### Arvore Trie
Vamos criar um grafo direcionado para agrupar um conjunto de *strings* em uma unica árvore. Considere um conjuntos $C$ de *strings*, vamos gerar uma árvore $T$ definida por: iniciamos em um vértice, que será a raiz de uma árvore, vértice tem como arestas adjacentes a primeira letra de todas as primeiras letras de $C$, a partir de cada um dos ramos, usamos como prefixo as arestas até a raiz, e geramos esse ramo fazendo o mesmo processo até aqui, mas usando $C'$ com $C$ com o esse prefixo. Marcamos os vértices para marcar as palavras que estão em $C$.
Dessa forma, podemos verificar se uma palavra $S$ estão em $C$ em tempo $O(|S|)$ e não em $O(|C|)$ como faríamos em um conjunto. Alem disso, podemos adicionar um nova palavra $S$ ao conjunto $C$ em $O(|S|)$ (o mais eficiente possível considerando que temos que ler $S$).
Podemos manter essa estrutura de dados dicionários para cada um dos ramos, outra forma mais simples se sabemos o tamanho máximo $N$ de uma palavra é criar uma matriz `char trie[N][A]` e sendo `A` o tamanho dos alfabetos.
### Hashing
Fazer *hash* em *strings* é uma técnica eficiente de comparar se duas *strings* são iguais, principalmente quando precisamos fazer comparações varias vezes. A ideia é comparar o *hash* em vez dos caracteres em si. A forma mais simples é fazer o hash polinomial, ou seja, considere $S$ uma *string*, definimos $f_{S}\colon \mathbb{Z}\to \mathbb Z$ como:$$
f_{S}(x)=\sum_{i=0}^{n-1} S[n-i-1] x^i.
$$
Definimos o hash de $S$ como $h=f_S(A)\bmod B$ para um $A$ e $B$ contantes definidas (primos grandes). Note que para um string $S=S'+c$, temos que $f_S(A)=f_{S'}(A)A+c$. Dessa forma, considere $H_S$ uma sequencia de hash's dos prefixos de uma string $S$. De modo que: $H_S[0]=S[0]$ e $H_S[i]=H_S[i-1]A+S[k]\bmod B$. Seja $h_a^b(H)=(h[b] − h[a − 1]p[b − a + 1])\bmod B$, isso calcula o hash de uma *substring*.
Quanto maior é $B$ menor a chance de haver colisões, um exemplo é $A = 911382323, B = 972663749$.
# Algoritmo Z
O algoritmo Z serve para gerarmos o *z-array*, que chamarei de lista z, que é definido como: seja $S$ uma *string* de tamanho $n$, na posição $i$ da lista $z$ há o tamanho $t$ do maior prefixo de $s$ tal que $s[k]=s[i+k]\forall 0\leq k<t$, ou seja, temos $z[i]=\max\{t\colon s[0:t]=s[i:i+t]\}$ (o último caractere de $s[0:t]$ é $s[t-1]$).
Exemplo: $Z_{ACBACDACBACBACDA}=[16, 0, 0, 2, 0, 0, 5, 0, 0, 7, 0, 0, 2, 0, 0, 1]$. É fácil fazer esse algoritmo em $O(n^2)$, mas essa lista pode ser gerada em $O(n)$. Considere como podemos implementar esse algoritmo:
Montaremos a lista z da esquerda para direita. Para que o algoritmo seja ainda mais eficiente, guardamos um intervalo $[x,y]$ tal que $S[x\dots y]$ é tal que $S[x\dots y]=S[0\dots y-x]$ e $y$ é máximo. Considere o seguinte algoritmo:
```c
void generate_z_array(char*s, int n, int* z) {
	int x = 0, y = 0;
	for (int i = 1; i < n; i++) {
		z[i] = max(0,min(z[i-x],y-i+1));
		while (i+z[i] < n && s[z[i]] == s[i+z[i]]) {
			x = i;
			y = i+z[i];
			z[i]++;
		}
	}
	return z;
}
```
Agora, porque gerar essa lista z? Ela pode ser usada para encontrar em tempo linear um padrão, pois podemos passar uma vez pelo texto para, tornando o processo de ler um texto em $O(n+m)$.
