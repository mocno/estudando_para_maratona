Escolher uma estrutura de dados correta é fundamental para eficiente e praticidade na resolução de problemas. O livro de referência usa como linguagem c++ que já implementa as estruturas de dados mais complexas. Assim, desse tópico usaremos mais códigos em c++.
## Listas
As listas (ou arrays) é uma sequencia de valores de tamanho definido, deixando os dados na memória de forma continua, em C, com a capacidade de leitura e escrita em tempo constante, e para encontrar um valor especifico, gastamos $n$ operações:
```c
// type array_name[size]
int array[10];
double list[20];
char name[25];
// Com valores inicializado
int data[2] = { [0] = 1, [1] = 0 };

printf("%d", array[4]); // leitura
list[10] = 10.0; // escrita
```
Uma característica fundamental dessa estrutura é que não podemos alterar o espaço usado pela lista, se contrastando com a próxima estrutura.
## Listas dinâmicas
As listas dinâmicas são listas sem tamanho fixo, ou seja, ao adicionar, remover elementos a lista ocupa mais ou menos espaço na medida que usamos.
```cpp
vector<int> v;
v.push_back(3); // [3]
v.push_back(2); // [3,2]
v.push_back(5); // [3,2,5]
```
