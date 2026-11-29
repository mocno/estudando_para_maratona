// problem: https://codeforces.com/problemset/problem/1934/B

#include <stdio.h>
int mem[30] = {0, 1, 2, 1, 2, 3, 1, 2, 3, 2, 1, 2, 2, 2, 3,
               0, 1, 2, 1, 2, 1, 1, 2, 2, 2, 1, 2, 2, 2, 3};
int main() {
  int t, n, h, p;

  scanf("%d", &t);
  for (int i = 0; i < t; i++) {
    scanf("%d", &n);
    h = n / 15;
    p = n % 15 + (h ? 15 : 0);
    printf("%d\n", mem[p] + h);
  }
  return 0;
}
