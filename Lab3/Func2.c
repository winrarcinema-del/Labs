#include <stdio.h>

int main() {
   int n = 4;

   for(int i = 1; i <= 2 * n - 1; i++) {
   int sp;
   if(i<=n) {
     sp = n-i;
   } else {
     sp = i-n;
   }
   for(int j = 0; j < sp; j++) {
     printf(" ");
   }
  printf("*");
  
  if(i != 1 && i != 2*n-1) {
   int insp = 2*(n - sp - 1) - 1;
   for (int j=0; j < insp; j++) {
    printf(" ");
   }
  printf("*");
  }
  printf("\n");
 }
return 0;
}
