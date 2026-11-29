Esse tipo de problema se baseia em resolver problemas de geometria de forma computacional. Normalmente entender um problema a partir de de um desenho é muito fácil - basta um desenho e uma calculadora que a área, o volume, uma distância se tornam trivial -, porém computadores não conseguem "ver" o desenho, então precisamos dar esse poder para permitir resolver um problema.
No C, os números complexos são implementados da seguinte forma
```c
#include <complex.h>
#include <stdio.h>
#include <tgmath.h>

int main() {
	double PI = acos(-1);
	double complex z2 = pow(I, 2); // imaginary unit squared
	double complex z3 = exp(I * PI); // Euler's formula
	double complex z4 = 1 + 2 * I; // conjugates
	double z4Real = creal(z4); // Parte real
	double z4Imag = cimag(z4); // Parte imaginária
}
```
### Cross product
Desse livro definimos o cross product um produto de dois vetores da seguinte forma:$$
(x_1, y_1) \times (x_2, y_2) = 
\det \left(\begin{matrix}x_{1}&x_{2}\\ y_{1}&y_{2}\end{matrix}\right)=x_{1}y_{2}-x_{2}y_{1}.
$$Pelo jeito que esse produto é definido, o valor absoluto dessa operação calcula a área do paralelogramo definido por esses dois vetor. O sinal da informação da posição entre os dois vetores: positivo, se o segundo vetor vira para esquerda; negativo, se vira para direita e é zero, caso não tenha mudado de direção.
Dessa forma, Olhando apenas para o valor absoluto, se queremos calcular a área de um triangulo de vértices $a, b$ e $c$, podemos calcula sua área fazendo $|(a-c)\times (b-c)|/2$ (pegando metade do paralelogramo). Para calcular a distancia mínima entre uma reta e um ponto, considere dois pontos $s_1$ e $s_2$ que definem uma reta e seja um ponto $p$ qualquer, podemos calcular a área da triangulo de vértices $s_1, s_2$ e $p$ e usando que a área de um triangulo é a metade do produto da base e da altura ($A=\frac{bh}{2}$), temos que $$
d_{min}=h=\frac{2A}{b}=\frac{|(s_2-p)\times (s_1-p)|}{|s_1-s_2|}
$$
Agora, olhando para o sinal dessa operação, considere dois pontos $s_1$ e $s_2$ que definem uma reta, gostaríamos de saber de qual lado $p$ está, então basta fazer $(p-s_1)\times (s_2-s_1)$, o sinal vai definir qual lado está.
Usando essas técnicas, é fácil saber: quais são os pontos de interseção entre essas duas retas? (separando em casos), um ponto está dentro ou fora de um polígono? (apenas verificando se ao fazer um semirreta a partir desse ponto há uma quantidade par ou impar de interseções).
### Área do polígono
Para calcular a área de um polígono, faremos uma soma da área de trapézios, note também que algumas dessas áreas usaremos para subtrair de forma que ao fim a soma seja a área, considere:
$$
A_{poli.} = \left| \sum_{i=1}^{n-1} (x_{i+1} - x_i)\frac{y_i + y_{i+1}}{2} \right|
= \frac{1}{2} \left| \sum_{i=1}^{n-1} (x_i y_{i+1} - x_{i+1} y_i) \right|
= \frac{1}{2} \left| \sum_{i=1}^{n-1} (x_i, y_i)\times (x_{i+1}, y_{i+1}) \right|
.
$$
Essa equação é chamada de formula do cadarço.
Se sabemos que todos os vértices tem coordenadas inteiras, podemos calcular sua área como: $a+\frac{b}{2}-1$, sendo $a$ o número de pontos de coordenadas inteiras dentro do polígono e $b$ a o número de pontos na borda do polígono. 