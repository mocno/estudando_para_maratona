// problem: https://codeforces.com/problemset/problem/2227/E

#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) { return (*(int *)a - *(int *)b); }
#define m_sort(array, n) qsort(array, n, sizeof(typeof(*a)), compare)
#define m_min(a, b) a < b ? a : b
#define m_max(a, b) a > b ? a : b
#define m_update_to_lower(var, value)                                          \
  {                                                                            \
    if (var > (value))                                                         \
      var = (value);                                                           \
  }
#define m_update_to_bigger(var, value)                                         \
  {                                                                            \
    if (var < (value))                                                         \
      var = (value);                                                           \
  }
#define m_range(var, start, end) for (int var = (start); var < (end); var++)
#define m_range(var, start, end) for (int var = (start); var < (end); var++)
typedef long long ll;
typedef double dou;

int main(void) {
  int t, n, min;
  long long sum, max, b;
  scanf("%d", &t);
  for (int index = 0; index < t; index++) {
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
      scanf("%d", &a[i]);
    }

    sum = 0;
    min = a[n - 1];
    for (int i = n - 2; i >= 0; i--) {
      m_update_to_lower(min, a[i]);
      sum += m_max(0, a[i] - min);
    }

    max = 0;
    for (int i = n - 1; i >= max; i--) {
      if (i == n - 1 || a[i] != a[i + 1]) {
        b = 0;
        for (int j = i - 1; j >= 0 && a[j] >= a[i]; j--, b++)
          ;
        m_update_to_bigger(max, b);
      }
    }

    printf("%lld\n", max + sum);
  }

  return EXIT_SUCCESS;
}
