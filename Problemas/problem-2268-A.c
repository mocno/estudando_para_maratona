// problem: https://codeforces.com/problemset/problem/2268/A

#include <stdio.h>
int main() {
  int t, n, k;
  scanf("%d", &t);
  for (int j = 0; j < t; j++) {
    scanf("%d %d", &n, &k);
    int a[n];
    for (int i = 0; i < n; i++) {
      scanf("%d", &a[i]);
    }

    long long int score = 0;
    int *ak = &a[k - 1];
    int *amk = &a[n - k];
    for (int m = n; amk >= a; m--, amk--) {
      if (*ak >= *amk) {
        score += *ak;
        for (int i = 0; i < m - k; i++) {
          ak[i] = ak[i + 1];
        }
      } else {
        score += *amk;
        for (int i = 0; i < k; i++) {
          amk[i] = amk[i + 1];
        }
      }
    }

    printf("%lld\n", score);
  }
  return 0;
}
