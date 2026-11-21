#include <stdio.h>
int main()
{
    int num, num1;
    int First, Second, Third;
    printf("Enter the number to convert in words: ");
    scanf("%d", &num);
    
    First = num%10;
    num1 = num/10;
    Second = num1%10;
    Third = num1/10;

    switch(Third)
    {
        case 0: printf("Zero ");
        break;

        case 1: printf("One ");
        break;

        case 2: printf("Two ");
        break;

        case 3: printf("Three ");
        break;

        case 4: printf("Four ");
        break;

        case 5: printf("Five ");
        break;

        case 6: printf("Six ");
        break;

        case 7: printf("Seven ");
        break;

        case 8: printf("Eight ");
        break;

        case 9: printf("Nine ");
        break;

        default: printf("Invalid Input!");
        break;

    }
      switch(Second)
    {
        case 0: printf("Zero ");
        break;

        case 1: printf("One ");
        break;

        case 2: printf("Two ");
        break;

        case 3: printf("Three ");
        break;

        case 4: printf("Four ");
        break;

        case 5: printf("Five ");
        break;

        case 6: printf("Six ");
        break;

        case 7: printf("Seven ");
        break;

        case 8: printf("Eight ");
        break;

        case 9: printf("Nine ");
        break;

        default: printf("Invalid Input!");
        break;

    }
      switch(First)
    {
        case 0: printf("Zero ");
        break;

        case 1: printf("One ");
        break;

        case 2: printf("Two ");
        break;

        case 3: printf("Three ");
        break;

        case 4: printf("Four ");
        break;

        case 5: printf("Five ");
        break;

        case 6: printf("Six ");
        break;

        case 7: printf("Seven ");
        break;

        case 8: printf("Eight ");
        break;

        case 9: printf("Nine ");
        break;

        default: printf("Invalid Input!");
        break;

    }
    return 0;

}