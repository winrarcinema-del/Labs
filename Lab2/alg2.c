#include <stdio.h>

int main() {
 int a = 67;
 int b = 14;
 int n;
 for (n = a; n%a !=0 || n%b !=0; n++){
  printf(" %d %d %d\n", a, b, n);
 }
 printf("NOK is: %d\n", n);
return 0;
}
