#include <stdio.h>

int main(void){
    int x,y;
    int number; 
    printf("Geben Sie erste ganze Zahlen ein: ");
    scanf("%d", &x);
    printf("Geben Sie zweite ganze Zahlen ein: ");
    scanf("%d", &y);
    for (number = x; number <= y; number++)
    {
        printf("%d\n", number);
    }
    
printf("\n");
    int a,b;
  printf("Geben Sie erste ganze Zahlen ein: ");
    scanf("%d", &a);
    printf("Geben Sie zweite ganze Zahlen ein: ");
    scanf("%d", &b);
    for (number = a; number >= b; number--)
    {
        printf("%d\n", number);
    }
    return 0;

}