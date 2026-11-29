// problem: https://codeforces.com/problemset/problem/2290/D

#include <stdio.h>
int main(void) {
  int t, n, c, max;
  scanf("%d", &t);
  for (; t > 0; t--) {
    scanf("%d", &n);
    char s[n];
    scanf("%s", s);

    c = 0;

    while (1) {
      max = -1;
      for (int i = 0; i < n / 2; i++) {
        if (s[i] != s[n - i - 1]) {
          if (max == -1) {
            max = s[i] >= s[n - i - 1] ? i : n - i - 1;
          } else {
            if (s[max] < s[i]) {
              max = i;
            }
            if (s[max] < s[n - i - 1]) {
              max = n - i - 1;
            }
          }
        }
      }

      if (max == -1) {
        break;
      }

      char to_value = s[n - max - 1];
      c += s[max] - to_value;

      for (int i = 0; i < n; i++) {
        if (s[i] > to_value) {
          s[i] = to_value;
        }
      }
    }

    printf("%d\n", c);
  }

  return 0;
}
