A combinatória é um campo da matemática que estuda métodos de contagem, organização de conjuntos finitos. Um exemplo de problema de combinatória é responder quantos conjuntos de número de inteiros somam um inteiro $n$. Chamamos esse número de $p(n)$ (temos uma formula exata para isso, bem complicada). Frequentemente problemas de combinatória podem ser resolvidos usando recursão, mas pode existir uma forma mais direta de calcular. Usamos algumas ferramentas para calcular essas funções:
- **Fatorial**: dispensa apresentações, conta quantas maneiras diferentes $n$ bolas numeradas podem estar organizadas ($n!$).
- **Coeficiente Binomial**: conta quantas maneiras diferentes podemos escolher $k$ bolas de $n$ bolas numeradas: $\binom{n}{k}=\{A\subset [n]\colon |A|=k\}$. Esse formula pode ser caculada de forma recursiva: $\binom nk=\binom {n-1}k+\binom {n-1}{k-1}$; ou, também, podemos calcular $\binom nk=\frac{n!}{k!(n-k)!}$. Propriedades:
	- $\binom nk=\binom n{n-k}$.
	- $(a+b)^n=\sum_{i=0}^{n}\binom nia^{i}b^{n-i}$.
### Números de Catalan
Quantas formas validas há para abrir e fechar $n$ parenteses, por exemplo, considere $n=3$, temos $\{[()()()], [()(())], [(()),()], [((()))],[(()())]\}$, então $C_3=5$. Podemos construir essa formula de forma recursiva, seja $S_n$ o conjunto de todas formas de gerar os $n$ parênteses, então:
- $S_1=\{[()]\}$ - o parênteses vazio é um caractere valido.
- se $s\in S_{n-1}$, então $[(s)]\in S_n$.
- se $s_a\in S_a$ e $s_b\in S_b$, então $[s_as_b]\in S_{a+b}$.
Dessa forma, temos que para $n\geq 0$, $C_{n+1}=|S_{n+1}|=|S_n|+\sum_{i=1}^n |S_i||S_{n-i}|=\sum_{i=1}^{n}C_{i}C_{n-i}$. Apesar dessa formula recursiva complexa. Temos também que $C_n=\frac1{n+1}\binom{2n}n$.
### Inclusão e exclusão
Uma técnica de contagem que pede uma atenção extra, esse definitivamente não é difícil, porém é fácil a confusão, considere considere $A_1, A_2, \dots, A_n$ conjuntos finitos, se esses conjuntos são disjuntos, como uma partição de um conjunto $A=A_1\cup A_2\cup\dots\cup A_n$, temos que $|A|=|A_1|+|A_2|+\dots+|A_n|$. Agora, o que acontece se $n=2$ e esses conjuntos não são disjuntos, então $|A|=|A_1\cup A_2|=|A_1|+|A_2|-|A_1\cap A_2|$ - precisamos remover os elementos da interseção que contamos duas vezes e precisamos contar uma vez só. Podemos generalizar da seguinte forma:$$
|A|=|A_1\cup A_2\cup\dots\cup A_n|=\sum_{i=1}^n(-1)^{i-1}\sum_{I\in\binom{[n]}i}\left|\bigcap_{i\in I}A_i\right|
$$Podemos provar essa fórmula contando quantas vezes um elemento $a\in A$ está sendo contado, ou podemos provar por indução.
Tópicos adicionais: Lema de Burnside (teoria de grupos), Formula de Cayley (nº de árvores de $n$ vértices nomeados: $n^{n-2}$) e o código de Prüfer ("Prova" a formula de Cayley dando uma forma explicita de representação).

