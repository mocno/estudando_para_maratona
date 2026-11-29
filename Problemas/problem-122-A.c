// problem: https://codeforces.com/problemset/problem/122/A

#include <stdio.h>

int main(int argc, char *argv[]) {
  int n;
  scanf("%d", &n);
  printf((n % 4 && n % 7 && n % 47 && n % 447 && n % 474 && n % 477 &&
          n % 747 && n % 774)
             ? "NO"
             : "YES");

  return 0;
}
