#include <stdio.h>
void shell(int v[], int n) {
  int gap = n / 2;
  while (gap >= 1) {
    for (int i = gap; i < n; i++) {

      int j = i;
      while (j >= gap && v[j - gap] > v[j]) {
        int t = v[j - gap];
        v[j - gap] = v[j];
        v[j] = t;
        j -= gap;
      }
    }
    gap /= 2;
  }
}

void shellSort(int v[], int n) {
  int gap = n / 2;
  while (gap >= 1) {
    for (int i = gap; i < n; i++) {
      for (int j = i; j >= gap; j -= gap) {
        int t = v[j - gap];
        v[j - gap] = v[j];
        v[j] = t;
      }
    }
  }
}
int main() {

  int v[] = {10, 3, 5, 1, 6};

  shell(v, 5);
  for (int i = 0; i < 5; i++) {
    printf("%d ", v[i]);
  }
  return 0;
}
