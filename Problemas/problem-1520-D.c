// problem: https://codeforces.com/problemset/problem/1520/D

#include <stdio.h>
#include <stdlib.h>
int compare(const void *a, const void *b) { return (*(int *)a - *(int *)b); }
#define m_sort(array, n) qsort(array, n, sizeof(typeof(*a)), compare)
int main(void) {
  int t, n, cu;
  long long int count, ccu;
  scanf("%d", &t);
  for (; 0 < t; t--) {
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++) {
      scanf("%d", &a[i]);
      a[i] -= i;
    }

    m_sort(a, n);

    count = 0;
    cu = a[0];
    ccu = 1;
    for (int i = 1; i < n; i++) {
      if (a[i] == cu) {
        ccu++;
      } else {
        count += ccu * (ccu - 1) / 2;

        cu = a[i];
        ccu = 1;
      }
    }
    count += ccu * (ccu - 1) / 2;

    printf("%lld\n", count);
  }
  return 0;
}
