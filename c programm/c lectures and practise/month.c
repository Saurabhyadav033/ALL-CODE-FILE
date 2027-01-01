#include<stdio.h>
#include<conio.h>

void main()
{
    int case_number; 
    printf("Enter a case: ");
    scanf("%d", &case_number); 
    switch(case_number) 
    {
        case 1:
            printf("Today Is january");
            break;
        case 2:
            printf("Today Is february");
            break;
        case 3:
            printf("Today Is march");
            break;
        case 4:
            printf("Today Is april");
            break;
        case 5:
            printf("Today Is may");
            break;
        case 6:
            printf("Today Is june");
            break;
        case 7:
            printf("Today Is july");
            break;
        case 8:
            printf("Today Is august");
            break;
        case 9:
            printf("Today Is september");
            break;
        case 10:
            printf("Today Is october");
            break;
        case 11:
            printf("Today Is november");
            break;
        case 12:
            printf("Today Is december");
            break;
        default:
            printf("enter valid input");
    }
}

	

