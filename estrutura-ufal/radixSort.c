#include <stdio.h>
int max(int a, int b) { return a > b ? a : b; }

void radix(int v[], int n) {
  int mx = v[0];

  for (int i = 0; i < n; i++) {
    mx = max(mx, v[i]);
  }

  for (int e = 1; mx / e > 0; e *= 10) {
    int buckets[10][n];
    int count[10] = {0};
    
    for (int i = 0; i < n; i++) {
      int dig = (v[i] / e) % 10;
      buckets[dig][count[dig]] = v[i];
      count[dig]++;
    }

    int idx = 0;
    for (int i = 0; i < 10; i++) {
      for (int j = 0; j < count[i]; j++) {
        v[idx++] = buckets[i][j];
      }
    }
  }
}

int main() {

  int v[] = {10, 4, 2, 1, 39};
  radix(v, 5);
  for (int i = 0; i < 5; i++) {
    printf("%d ", v[i]);
  }
  return 0;
}
