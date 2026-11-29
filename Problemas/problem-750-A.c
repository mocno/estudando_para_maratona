// problem: https://codeforces.com/problemset/problem/750/A

#include <math.h>
#include <stdio.h>
int main() {
  int n, k;
  scanf("%d %d", &n, &k);
  int i = (int)(sqrt(96.25 - 0.4 * (double)k) - .5);
  printf("%d", i < n ? i : n);

  return 0;
}
