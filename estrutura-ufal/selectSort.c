#include <stdio.h>
void selection(int v[], int n) {

  for (int i = 0; i < n; i++) {
    int sm = i;
    for (int j = i + 1; j < n; j++) {
      if (v[j] < v[sm]) {
        sm = j;
      }
    }
    int tmp = v[sm];
    v[sm] = v[i];
    v[i] = tmp;
  }
}

int main(){
  int v[5] = {7,3,8,2,6};
  selection(v, 5);
  for(int  i = 0; i < 5; i++){
      printf("%d ",v[i]);
  }
  return 0;
}
