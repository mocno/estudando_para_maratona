// problem: https://codeforces.com/problemset/problem/118/A

#include <ctype.h>
#include <stdio.h>
int main() {
  char c;
  scanf("%c", &c);
  c = tolower(c);
  for (; isalpha(c); scanf("%c", &c), c = tolower(c))
    if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' && c != 'y')
      printf(".%c", c);
  return 0;
}
