// problem: https://codeforces.com/problemset/problem/492/B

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
  int n, l;
  scanf("%d %d", &n, &l);
  int a[n];
  m_range(i, 0, n) { scanf("%d", &a[i]); }

  m_sort(a, n);

  dou d = m_max(a[0], l - a[n - 1]);
  m_range(i, 1, n) {
    dou new_d = (dou)(a[i] - a[i - 1]) / 2.0;
    m_update_to_bigger(d, new_d);
  }

  printf("%f", d);

  return EXIT_SUCCESS;
}
