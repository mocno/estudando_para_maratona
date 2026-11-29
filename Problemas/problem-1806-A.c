// problem: https://codeforces.com/problemset/problem/1806/A

#include <stdio.h>
int main(void) {
  int t, a, b, c, d;
  scanf("%d", &t);
  for (int i = 0; i < t; i++) {
    scanf("%d %d %d %d", &a, &b, &c, &d);
    printf("%d\n", (d >= b && (a + d >= b + c)) ? a - 2 * b - c + 2 * d : -1);
  }
  return 0;
}
