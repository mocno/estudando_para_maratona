// problem: https://codeforces.com/problemset/problem/2229/A

#include <stdio.h>

int main(void) {
  int t, n, v, _max, _min;
  scanf("%d", &t);
  for (int j = 0; j < t; j++) {
    scanf("%d %d", &n, &v);
    _min = v, _max = v;
    for (int i = 1; i < n; i++) {
      scanf("%d", &v);
      if (_min > v)
        _min = v;
      else if (_max < v)
        _max = v;
    }

    printf("%d\n", (_max - _min + 1) / 2);
  }

  return 0;
}
