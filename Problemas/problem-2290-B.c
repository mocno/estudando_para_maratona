// problem: https://codeforces.com/problemset/problem/2290/B

#include <stdio.h>
int main(void) {
  int t, count;
  char s[100], *r, current;
  scanf("%d", &t);
  for (int i = 0; i < t; i++, r = s) {
    scanf("%d", &count);
    scanf("%s", r);
    current = 'R';
    while (*r) {
      if (current == *r) {
        count -= 1;
        current = 'B' + 'R' - *r;
      }
      r++;
    }
    printf("%d\n", count);
  }
  return 0;
}
