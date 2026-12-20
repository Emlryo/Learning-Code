#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

//Shrinks and updates the arrays so that un-needed numbers aren't included in the math.
void collapseArrays(double nums[], char ops[], int *numCount, int *opCount, int index)
{
    for (int j = index + 1; j < *numCount - 1; j++)
    {
        nums[j] = nums[j + 1];
    }
    
    for (int j = index; j < *opCount - 1; j++)
    {
        ops[j] = ops[j + 1];
    }

    (*numCount)--;
    (*opCount)--;
}

double power(double base, int exp)
{
    double result = 1.0;
    for(int i = 0; i < exp; i++)
    {
        result *= base;
    }
    return result;
}

int main()
{
    char input[100];
    printf("Enter you're equation (Maximum 100 characters): ");
    fgets(input, sizeof(input), stdin);

    double nums[50];
    char ops[50];
    int numCount = 0;
    int opCount = 0;

    char *ptr = input; //Pointer to the table that the string resides in
    while(*ptr != '\0' && *ptr != '\n') //Checks for new lines and string fall of point
    {
        // *ptr is going to be parsing the table via the if statements below

        if(isspace(*ptr)) //Runs firstly so that spaces are ignored
        {
            ptr++;
        }

        //Checks if the current index is a digit if it's a neggative and number or just adding "(numCount == opCount)" allows for "-3 + -3"
        else if(isdigit(*ptr) || ((*ptr == '-' || *ptr == '+') && (numCount == opCount)))
        {
            nums[numCount++] = strtod(ptr, &ptr);
        }
        //Checks the current index for an operator
        else if(*ptr == '^' || *ptr == '*' || *ptr == '/' || *ptr == '+' || *ptr == '-')
        {
            ops[opCount++] = *ptr; //Saves the operator the *ptr is pointing to into ops[0] than indexes another spot for another potential operator
            ptr++;
        }
        else
        {
            ptr++;
        }
    }

    int i = 0;

    //Exponents
    for(i = 0; i < opCount; i++)
    {
        if(ops[i] == '^')
        {
            nums[i] = power(nums[i], (int)nums[i+1]);
            collapseArrays(nums, ops, &numCount, &opCount, i);
        }
    }

    //Multiplication and Division (left to right)
    for(i = 0; i < opCount; i++)
    {
        if(ops[i] == '*' || ops[i] == '/')
        {
            if (ops[i] == '*')
            {
                nums[i] = nums[i] * nums[i + 1];
            } 
            else 
            {
                if (nums[i + 1] == 0)
                {
                    printf("Error: Division by zero.\n");
                    return 1;
                }
                nums[i] = nums[i] / nums[i + 1];
            }
            collapseArrays(nums, ops, &numCount, &opCount, i);
            i--; 
        }
    }

    //Addition and Subtraction (Left to Right)
    for(i = 0; i < opCount; i++)
    {
        if(ops[i] == '+')
        {
            nums[i] += nums[i+1];
        }
        else
        {
            nums[i] -= nums[i+1];
        }
        collapseArrays(nums, ops, &numCount, &opCount, i);
        i--;
    }
printf("You're Equation equals: %.2lf\n", nums[0]);
}