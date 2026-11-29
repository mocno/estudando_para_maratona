// problem: https://codeforces.com/problemset/problem/2285/A

#include <stdio.h>

int main() {
  int t, n;
  scanf("%d", &t);
  for (; 0 < t; t--) {
    scanf("%d", &n);

    if (n <= 3)
      printf("-1\n");
    else {
      printf("4 3 2 1 ");
      for (int i = 4; i < n; i++) {
        printf("%d ", (n + 3 - i) % n + 1);
      }
      printf("\n");
    }
  }
  return 0;
}
