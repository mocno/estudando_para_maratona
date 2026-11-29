// problem: https://codeforces.com/problemset/problem/2292/A

#include <stdio.h>

int mdc(int a, int b) {
  if (b == 0)
    return a;

  return mdc(b, a % b);
}

int main() {
  int t, l, a, b;
  scanf("%d", &t);
  for (; t > 0; t--) {
    scanf("%d %d %d", &l, &a, &b);
    printf("%d\n", mdc(l / mdc(l, a), l / mdc(l, b)));
  }
  return 0;
}
