// problem: https://codeforces.com/problemset/problem/4/A

#include <stdio.h>
int main() {
  int n;
  scanf("%d", &n);
  printf(n % 2 == 0 && n > 2 ? "YES" : "NO");
  return 0;
}
