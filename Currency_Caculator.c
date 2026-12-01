#include<stdio.h>


int main()
{
    

    //Input
   printf("Welcome to Currency Converter! \nSelect the currency you want to convert INR into: \n1. US Dollar (USD) \n2. Euro (EUR) \n3. British Pound (GBP) \n4. Japanese Yen (JPY) \n5. UAE Dirham (AED) \n6. Canadian Dollar (CAD) \n7. Australian Dollar (AUD) \n8. Swiss Franc (CHF) \nEnter your choice: ");

int choice;
scanf("%d", &choice);

printf("Enter the amount in INR: ");
double amt;
scanf("%lf", &amt);

if(amt < 0) {
    printf("Invalid amount! Please enter a positive value.\n");
    return 0;
}

    //Processing

double camt,rate;
char *curr;

switch(choice){

case 1: 
    curr="USD";
    rate=92.08;
    camt=amt/rate;
break;
case 2:
    curr="EUR";
    rate=100.30;
    camt=amt/rate;
break;
case 3:
    curr="GBP";
    rate=120.17;
    camt=amt/rate;
break;
case 4:
    curr="JPY";
    rate=0.5757;
    camt=amt/rate;
break;
case 5:
    curr="AED";
    rate=24.99;
    camt=amt/rate;
break;
case 6:
    curr="CAD";
    rate=64.56;
    camt=amt/rate;
break;
case 7:
    curr="AUD"; 
    rate=61.07;
    camt=amt/rate;
break;
case 8:
    curr="CHF";
    rate=109.52;
    camt=amt/rate;
break;

default:
    printf("Invalid choice! \n");
    return 0;
}

    //Output
    printf("The amount in INR is: %.2lf\n", amt);
    printf("The selected currency is: %s\n", curr);
    printf("The exchange rate is: %.2lf\n", rate);
    printf("The converted amount is: %.2lf\n", camt);

    //Program end
    return 0;
}






