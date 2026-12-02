#include <stdio.h>

int main() {
   int n;
   printf("Введите размер квадрата: ");
   scanf("%d", &n);

  int cur_num = 1;
  for(int i = 0; i < n; i++) {
     for(int j = 0; j < n; j++){
         printf("%4d", cur_num);
         cur_num++;
     }
     printf("\n");
  }
  return 0;
}
