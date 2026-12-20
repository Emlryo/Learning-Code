#include <stdio.h>

int main(void) {
    char choice;

    do
    {
    int a = 0, b = 0, sum = 0;
    printf("You're going to sum from this number (enter number): ");
    scanf("%d", &a);
    
    do
    {
        printf("To this number (enter number): ");
        scanf("%d", &b);
        if(b < a)
        {printf("Please enter a number greater than your starting number.\n");}
    }while(b < a);

    printf("The sum of %d to %d is: ", a, b);
    
    for(a; a <= b; a++)
        {
            sum += a;
        }

    printf("\n%d", sum);
    printf("\nDo you want to sum again? (y/n): ");
    scanf(" %c", &choice);
    }while(choice == 'y' || choice == 'Y');
}
