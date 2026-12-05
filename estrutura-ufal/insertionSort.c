#include <stdio.h>
#include <string.h>
void insertion(char v[], int n) {
  for (int i = 1; i < n; i++) {
    char k = v[i];
    int j = i - 1;
    while (j >= 0 && v[j] > k) {
      v[j + 1] = v[j];
      j--;
    }

    v[j + 1] = k;
  }
}

void insertion2(int v[], int n) {
  for (int i = 1; i < n; i++) {
    int j = i - 1;
    while (j >= 0 && v[j] > v[j + 1]) {
      int tpm = v[j];
      v[j] = v[j + 1];
      v[j + 1] = tpm;
      j--;
    }
  }
}

typedef struct Aluno {
  char nome[20];
  int idade;
  double matricula;
} Aluno;

void swap(int *a, int *b) {
  int t = *a;
  *a = *b;
  *b = t;
}

void insertionSort(Aluno v[], int n) {
  for (int i = 1; i < n; i++) {
    int j = i - 1;

    while (j >= 0 && strcmp(v[j + 1].nome, v[j].nome) < 0) {
      Aluno t = v[j + 1];
      v[j + 1] = v[j];
      v[j] = t;
      j--;
    }
  }
}

int main() {
  Aluno alunos[] = {{"Pedro", 20, 8.5},
                    {"Ana", 19, 9.0},
                    {"Carlos", 21, 7.5},
                    {"Bruno", 20, 8.0}};

  int n = 4;

  insertionSort(alunos, n);

  for (int i = 0; i < n; i++) {
    printf("%s - %d anos - %.1f\n", alunos[i].nome, alunos[i].idade,
           alunos[i].matricula);
  }
  return 0;
}
