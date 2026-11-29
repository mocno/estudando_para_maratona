// problem: https://codeforces.com/problemset/problem/2284/A1

#include <stdio.h>
int main(void) {
  int t, n;
  scanf("%d", &t);
  for (; t > 0; t--) {
    scanf("%d", &n);
    printf("%d\n", (n / 2) * (n - n / 2));
  }

  return 0;
}
