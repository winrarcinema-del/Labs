#include <stdio.h>

int main() {
int a;
scanf("%d", &a);
int n;
for (n=2; n<a; n++) {
       if (a%n==0){ 
       break;
 }
}
if (n==a){
puts("1");
} else {
puts("0"); }

return 0;
}
