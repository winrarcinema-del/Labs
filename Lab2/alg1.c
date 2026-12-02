#include <stdio.h>


int main() {
int n1 = 15;
int n2 = 9;
int i;
for (i=n1; !(n1 % i == 0 && n2 % i == 0); i--) {
printf("%d %d %d\n", n1, n2, i);
}
printf("NOD is: %d\n", i);

return 0;
}
