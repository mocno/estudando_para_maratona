Como já vimos em [[Problemas de Força Bruta]], em algumas situações parece bem prático trabalharmos com bits para representar flags - informações de sim ou não. Nesse tópico, gostaríamos de dar uma olhada especial nessas operações de bits.
Todos os dados do computador está armazenado em bits 0 ou 1, ser capaz de manipula-los é o mesmo que ser capaz de ler, processar e escrever dados - TUDO que fazemos com um computador. Todo inteiro positivo $n$ é representado por uma sequencia de bits $b_0,b_1,\dots,b_{l}$ de modo que $n=2^0b_0+2^1b_1+\dots+2^lb_l$ com $l=\lfloor \log_2(n) \rfloor$. Quando consideremos sinal, usamos a **complemento de dois** para representar inteiros negativos, seja $n<0$, então representamos $n$ como os bits de $|n|$ invertidos mais 1. Dessa forma, um inteiro sem sinal de $k$ bits representa inteiros de $0$ até $2^k-1$, em C, o `unsigned int` e o `int` ocupa 32 bits. Para um inteiro com sinal de $k$ bits, a quantidade de inteiros representados é a mesma, mas trocados - o intervalo é de $-2^{k-1}-1$ até $2^{k-1}-1$.
Há 5 operações principais de bits:

| Operação            | O que faz?                                                        |
| ------------------- | ----------------------------------------------------------------- |
| And: `x & y`        | $(\texttt{x \& y})[i]=\min\{x[i], y[i]\}$                         |
| Or: `x \| y`        | $(\texttt{x \vert\ y})[i]=\max\{x[i], y[i]\}$                     |
| Xor: `x ^ y`        | $(\texttt{x \^ \ \ y})[i]=\|x[i]-y[i]\|$                          |
| Not: `~x`           | $\tilde\ \texttt{x}[i]=1-x[i]$                                    |
| Bit shift: `x << k` | $(\texttt{x << k})[i]=\mathbb{1}_{\mathbb{N}^{\geq k}}(i) x[i-k]$ |
Considere os sequentes códigos:
```c
#define SET_NTH_BIT_TO_1(value, N)        ((value) | (1 << N))
#define SET_NTH_BIT_TO_0(value, N)        ((value) & ~(1 << N))
#define INVERT_NTH_BIT(value, N)          ((value) ^ (1 << N))
#define GET_NTH_BIT(value, N)             (((value) >> N) & 1)
#define INVERT_LAST_BIT_1(value)          ((value) & (value - 1))
#define GET_LOWEST_POWER_OF_2(value)      ((value) & -(value))
#define SET_BITS_AFTER_LAST_1_TO_1(value) ((value) | (value - 1))
#define IS_POWER_OF_2(value)              (!INVERT_LAST_BIT_1(value))
```
Como já foi falado em [[Problemas de Força Bruta]], podemos representar subconjuntos dos inteiros como números inteiros representados em binário. De forma que $11=(1011)_2$ representa o subconjunto $S_{11}=\{1, 2, 4\}$. Dessa forma, parece natural pensar pensar nas operações em conjuntos:

|                     | Operação em conjuntos                            | Operação de bits                 |
| ------------------- | ------------------------------------------------ | -------------------------------- |
| Interseção          | $S_c=S_a\cap S_b$                                | `c = a & b`                      |
| União               | $S_c=S_a\cup S_b$                                | `c = a \| b`                     |
| Diferença simétrica | $S_c=S_a\triangle S_b$                           | `c = a ^ b`                      |
| Complementar        | $S_c=[n]\setminus S_a$                           | `c = ~a`                         |
| Diferença           | $S_c=S_a\setminus S_b=S_a\cap([n]\setminus S_b)$ | `c = a & (~b)`                   |
| Contém              | $k\in S_a$                                       | `(a & (1 << k)) != 0`            |
| Mínimo              | $k=\min S_a$                                     | `log2(GET_LOWEST_POWER_OF_2(a))` |
Considere o subconjunto $S_a$, gostaria de aplicar uma função em todos os subconjuntos de $S_a$. Assim, veja
```c
int b = 0;
do action(b); while (b = (b - x) & x);
```
