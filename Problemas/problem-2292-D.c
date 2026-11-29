// problem: https://codeforces.com/problemset/problem/2292/D

#include <stdio.h>

int main() {
  int t, n, s;
  scanf("%d", &t);
  for (; t > 0; t--) {
    scanf("%d", &n);
    int x[n], y[n];
    long long int b[n];
    for (int i = 0; i < n; i++)
      scanf("%d", &x[i]);
    for (int i = 0; i < n; i++)
      scanf("%d", &y[i]);

    long long buy, swap;
    b[n - 1] = x[n - 1] > y[n - 1] ? x[n - 1] - y[n - 1] : 0;
    for (int i = n - 2; i >= 0; i--) {
      buy = b[i + 1] + x[i] - y[i];
      swap = -b[i + 1];

      b[i] = swap > buy ? swap : buy;
    }

    printf("%s\n", b[0] == 0 ? "Draw" : b[0] > 0 ? "Sunny" : "Aubrey");
  }
  return 0;
}
