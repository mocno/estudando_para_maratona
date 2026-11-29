// problem: https://codeforces.com/problemset/problem/71/A

#include <stdio.h>
int main(void) {
  int t, l;
  char s[100];
  scanf("%d", &t);
  for (; t > 0; t--) {
    scanf("%s", s);

    l = 0;
    while (s[l])
      l++;

    if (l > 10)
      printf("%c%d%c\n", s[0], l - 2, s[l - 1]);
    else
      printf("%s\n", s);
  }
  return 0;
}
