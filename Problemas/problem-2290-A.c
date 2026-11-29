// problem: https://codeforces.com/problemset/problem/2290/A

#include <stdio.h>
int main() {
  int t, a, b, c;
  scanf("%d", &t);
  for (; 0 < t; t--) {
    scanf("%d %d %d", &a, &b, &c);

    printf("%s\n", (((b - a) * (c - b) == 1) || ((c - a) * (b - c) == 1) ||
                    ((a - b) * (c - a) == 1) || ((c - b) * (a - c) == 1) ||
                    ((a - c) * (b - a) == 1) || ((b - c) * (a - b) == 1))
                       ? "YES"
                       : "NO");
  }
  return 0;
}
