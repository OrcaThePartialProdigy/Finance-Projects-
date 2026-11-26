#include <stdio.h>
#include <math.h>

  int main()
{

//Introducing
printf("Welcome to the EMI calculator \n");

//Taking Inputs From User
float L,R,T;
printf("Please Enter Loan Amount in Rupees \n");
scanf("%f",&L);
printf("Please Enter Loan Tenure In Months \n");
scanf("%f",&T);
printf("Please Enter Annual Interest Rate \n");
scanf("%f",&R);

//Calculations 

float E,TA,TI,MR;
MR=R/1200.0;
E= (L*MR*pow((1+MR),T))/(pow((1+MR),T)-1);
TA=E*T;
TI=TA-L;

//Output
printf("Your total amount payable is Rs.%.2f \n",TA);
printf("Your total interest payable is Rs.%.2f \n",TI);
printf("Your monthly EMI is Rs.%.2f \n",E);

return 0;
//Program Ends


}
