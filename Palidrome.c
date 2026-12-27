//                      Q4.Palidrome Number

#include <stdio.h>

int main() {
   int n;
   int reverse = 0;
   int remainder;

   scanf("%d", &n);
   int original = n;

   while (n != 0) {
       remainder = n % 10;
       reverse = reverse * 10 + remainder;
       n = n/10;
   }

    if ( reverse == original) {
           printf("Palidrome Number\n");
       } else {
           printf("Not a palidrome Number\n");
       }
    return 0;
}
