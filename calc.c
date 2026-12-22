#include<stdio.h>
int main(void)
{
    float num1, num2, result;
    int option;
    printf("ENTER THE FIRST NUMBER: ");
    scanf("%f",&num1);
    printf("ENTER THE SECOND NUMBER: ");
    scanf("%f",&num2);
    printf("ENTER YOUR OPTION (1-4): ");
    scanf("%d",&option);
    switch(option)
    {
        case 1:
            result = num1 + num2;
            printf("THE RESULT IS: %f",result);
            break;
        case 2:
            result = num1 - num2;
            printf("THE RESULT IS: %f",result);
            break;
        case 3:
            result = num1 * num2;
            printf("THE RESULT IS: %f",result);
            break;
        case 4:
            result = num1 / num2;
            printf("THE RESULT IS: %f",result);
            break;
        default:
            printf("INVALID OPTION");
    }
    printf("\nTHANK YOU FOR USING THE CALCULATOR hkkkkkkkkhhkjhkhk");
 return 0   
}