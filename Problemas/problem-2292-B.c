// problem: https://codeforces.com/problemset/problem/2292/B

#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) { return (*(int *)a - *(int *)b); }
#define m_sort(array, n) qsort(array, n, sizeof(typeof(*a)), compare)

int main() {
  int t, n, k, p;
  scanf("%d", &t);
  for (; t > 0; t--) {
    scanf("%d %d %d", &n, &k, &p);
    int a[n];
    for (int i = 0; i < n; i++)
      scanf("%d", &a[i]);

    m_sort(a, n);

    int i = 0;
    unsigned long long sum = 0, subsum;
    while (i <= n - k) {
      subsum = 0;
      for (int j = 0; j < k; j++, i++) {
        subsum += a[i];
      }

      if (subsum < p) {
        sum += p;
      } else {
        sum += subsum;
        break;
      }
    }
    for (; i < n; i++)
      sum += a[i];
    printf("%lld\n", sum);
  }
  return 0;
}
