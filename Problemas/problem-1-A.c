// problem: https://codeforces.com/problemset/problem/1/A

#include <stdio.h>
int main(void) {
  unsigned long long int n, m, a;
  scanf("%lld %lld %lld", &n, &m, &a);
  printf("%lld", ((n + a - 1) / a) * ((m + a - 1) / a));
  return 0;
}
