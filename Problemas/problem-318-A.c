// problem: https://codeforces.com/problemset/problem/318/A

#include <stdio.h>
#include <stdlib.h>

typedef long long ll;

int main(void) {
  ll n, k;
  scanf("%lld %lld", &n, &k);
  ll meio = (n + 1) / 2;
  ll r = (k <= meio) ? 2 * k - 1 : 2 * (k - meio);
  printf("%lld", r);

  return EXIT_SUCCESS;
}
