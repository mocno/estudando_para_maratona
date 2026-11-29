// problem: https://codeforces.com/problemset/problem/2275/A

#include <stdio.h>
int main(void) {
  int t, x0, y0, R, x, y;
  scanf("%d", &t);
  for (int i = 0; i < t; i++) {
    scanf("%d %d %d", &x0, &y0, &R);
    printf("%d %d\n", x0 + R, y0);
  }
  return 0;
}
