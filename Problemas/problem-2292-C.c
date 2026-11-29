// problem: https://codeforces.com/problemset/problem/2292/C

#include <stdio.h>

int main() {
  int t, n, s;
  scanf("%d", &t);
  for (; t > 0; t--) {
    scanf("%d", &n);
    char s[n];
    scanf("%s", s);

    if (n % 2 == 1) {
      printf("NO\n");
      continue;
    }

    if (s[0] == s[1]) {
      printf("YES\n");
      continue;
    }

    int l = 0;
    int cu = 2 * s[0] + s[1];
    for (int i = 2; i < n; i += 2) {
      if (2 * s[i] + s[i + 1] != cu) {
        l = 1;
        break;
      }
    }

    printf("%s\n", l ? "YES" : "NO");
  }
  return 0;
}
