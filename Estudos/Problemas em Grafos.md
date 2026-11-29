Um grafo é uma estrutura matemática definida por dois conjuntos: um conjunto de vértices e um conjunto de "ligações" entre esses vértices. Denotamos como $G=(V, E)$ com $E=\binom V2$. Como o "nome" não faz diferença para os vértices, definimos $V=[n]$.
Um passeio é uma sequencia de vértices e arestas no meu grafo. Um ciclo é um passeio sem repetição de vértices que o primeiro vértice e o ultimo são os mesmos.
Há diferentes formas de representar um grafo no computador: Podemos fazer uma lista de adjacência de todos os vértices, isso é útil principalmente se precisamos iterar os vizinhos de cada vértice. Ou podemos implementar usando matriz de adjacência.
```c
typedef struct { int n; int **adj; } Graph;

Graph *generate_graph(int n) {
  Graph *graph = (Graph *)malloc(sizeof(Graph));
  
  graph->adj = (int **)calloc(n, sizeof(int *));
  for (int i = 0; i < n; i++)
    graph->adj[i] = (int *)calloc(n, sizeof(int));
  graph->n = n;

  return graph;
}
void add_edge(Graph *graph, int i, int j) { graph->adj[i][j] = 1; }

void dfs_rec(Graph *graph, int i, void (*action)(int), int *visited) {
  if (!visited[i]) {
    action(i);

    visited[i] = 1;

    for (int j = 0; j < graph->n; j++)
      if (graph->adj[i][j])
        dfs_rec(graph, j, action, visited);
  }
}

void dfs(Graph *graph, int i, void (*action)(int)) {
  int visited[graph->n];
  for (int j = 0; j < graph->n; j++)
    visited[j] = 0;
  dfs_rec(graph, i, action, visited);
}
```
Para encontrar a menor distancia de dois vértices $u$ e $v$, basta usar o algoritmo de Bellman–Ford, aqui consideramos que cada aresta tem um peso real qualquer. Esse algoritmo não tem erros com ciclos negativos e nem pesos negativos. A ideia desse algoritmo se baseia em um relaxamento iterativo (atualização dos vértices com a distancia mínima de forma iterativa).  A complexidade desse algoritmo é $O(|V| |E|)$.
Se sabemos $|V|<|E|$ e sabemos que o grafo tem pesos não negativos, então podemos usar algoritmo de Dijkstra. Esse algoritmo é $O(V^2)$ se implementado com array (pode ser mais rápido se usarmos heap binária).
Essas duas formas de resolver o problema de encontrar um o menor caminho entre dois vértices só resolve o problema com um vértice de raiz, se queremos saber o menor caminho entre quaisquer dois pontos, precisamos usar outro algoritmo: Floyd–Warshall.
