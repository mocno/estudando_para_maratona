// problem: https://codeforces.com/problemset/problem/363/B

#include <stdio.h>
int main() {
  int n, k;
  scanf("%d %d", &n, &k);
  int h[n];
  for (int i = 0; i < n; i++)
    scanf("%d", h + i);

  int sum = 0;
  for (int i = 0; i < k; i++)
    sum += h[i];

  int ms = sum, mi = 1;
  for (int i = k; i < n; i++) {
    sum += h[i] - h[i - k];

    if (sum < ms) {
      ms = sum;
      mi = i - k + 2;
    }
  }

  printf("%d\n", mi);

  return 0;
}
