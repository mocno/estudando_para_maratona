// problem: https://codeforces.com/problemset/problem/466/A

#include <stdio.h>
int main() {
  int n, m, a, b;
  scanf("%d %d %d %d", &n, &m, &a, &b);

  int best = (n + m - 1) / m * b, value;
  for (int i = 0; i <= n; i += m) {
    value = i / m * b + (n - i) * a;

    if (best > value)
      best = value;
  }
  printf("%d\n", best);
  return 0;
}
