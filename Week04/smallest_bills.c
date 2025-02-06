// Assignment 02_smallest_bills.c 
// Prompts the user to enter a dollar amount
// and then displays how to pay that amount 
// using the smallest number of $20, $10, $5,
// and $1 bills. 

#define B20_BILL_AMOUNT 20
#define B10_BILL_AMOUNT 10 
#define B5_BILL_AMOUNT 5
#define B1_BILL_AMOUNT 1
#include <stdio.h>


int main()
{
    int bill20Count, bill10Count, bill5Count, bill1Count, dollarAmount;

    // input - prompt the user for the dollar amount
        printf("What is the dollar amount?: ");
        scanf("%i", &dollarAmount);

    // process - enter lines of code to solve the problem

        bill20Count = dollarAmount / B20_BILL_AMOUNT;
        bill10Count = dollarAmount / B10_BILL_AMOUNT;
        bill5Count = dollarAmount / B5_BILL_AMOUNT;
        bill1Count = dollarAmount / B1_BILL_AMOUNT;

    // output - print the required output to the terminal
        printf("NUMBER OF 20S: %i\n", bill20Count);
        printf("NUMBER OF 10S: %i\n",bill10Count);
        printf("Number of 5s: %i\n", bill5Count);
        printf("number of 1s: %i", dollarAmount);
    return 0;
}