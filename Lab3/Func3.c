#include <stdio.h>

int main(){
  int n = 32;
 for(int y = n-1; y >= 0; y--) {
   for(int i = 0; i < y; i++){
     printf(" ");
  }
 for(int x = 0; x+y < n; x++){
   if((x&y) == 0) {
     printf("* ");
   } else {
    printf("  ");
   }
  }
  printf("\n");
 }
 return 0;
}
