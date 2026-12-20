#include <stdio.h>

void sortLowToHigh(int table[], int n)
{
int i, j, temp;
    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(table[j] > table[j + 1])
            {
                temp = table[j];
                table[j] = table[j + 1];
                table[j + 1] = temp;
            }
        }
    }
}

void sortHighToLow(int table[], int n)
{
    int i, j, temp;
    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(table[j] < table[j + 1])
            {
                temp = table[j];
                table[j] = table[j + 1];
                table[j + 1] = temp;
            }
        }
    }
}

int main(void)
{

    char finalChoice;
    char secondChoice;

        do
        {
        int n = 0, i = 0;
        int choice;
        
        printf("How many numbers do you want to sort?: ");
        scanf("%d", &n);
        int table[n];
        
        for(i = 0; i < n; i++)
            {
            printf("\nPlease enter a number: ");
            scanf("%d", &table[i]);
            }

        printf("\nDo you want to sort from smallest to largest or from largest to smallest? (Enter 1 for smallest to largest, 2 for largest to smallest): ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            sortLowToHigh(table, n);
        }

        if(choice == 2)
        {
            sortHighToLow(table, n);
        }

        printf("\nThe sorted numbers are: ");
        for(i = 0; i < n; i++)
            {
                printf("%d ", table[i]);
            }

        
        
        if(finalChoice == 'y' || finalChoice == 'Y')
        {
            printf("Do you want to sort the same pair with the vice versa option? (y/n): ");
            scanf(" %c", &secondChoice);
            if (secondChoice == 'y' || secondChoice == 'Y')
            {
                if(choice == 1)
                {
                    sortHighToLow(table, n);
                }
                if(choice == 2)
                {
                    sortLowToHigh(table, n);
                }
            }
        }
        printf("\nDo you want to sort again? (y/n): ");
        scanf(" %c", &finalChoice);
    }while(finalChoice == 'y' || finalChoice == 'Y');
}