#include <stdio.h>

int main(void) {
   int x, y;
    int number;
    printf("Enter Number one: ");
    scanf("%d", &x);
      printf("Enter Number two: ");
      scanf("%d", &y);
     for ( number = x; number <= y; number++) {
           printf("%d\n", number);

    printf("\n");       
    
     }
     printf("\n");
     int a,b;
     printf("Enter Number one: ");
     scanf("%d", &a);
     printf("Enter Number two: ");
     scanf("%d", &b);

     for ( number = a; number >= b; number--) {
        printf("%d\n", number);
        
     }
    return 0;
}