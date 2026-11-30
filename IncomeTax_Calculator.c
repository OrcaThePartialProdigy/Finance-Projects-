#include<stdio.h>


int main()
{
   //introduction

   printf("Welcome To The Income Tax Calculator \n");

   //Input

   printf("Please enter your annual taxable income in Rupees \n");
   double income;
   scanf("%lf", &income);

   if(income<0){

    printf("Invalid input. Please enter a non-negative income value.\n");
    return 0;
   }
   double Btax;
   //Calculation pt1

   if(income<=400000){
    Btax=0;

   }
   else if(income<=800000){

    Btax=0.05*(income-400000);
   }
   else if(income<=1200000){

    Btax=0.05*(800000-400000)+0.1*(income-800000);
   }
   else if(income<=1600000){

    Btax=0.05*(800000-400000)+0.1*(1200000-800000)+0.15*(income-1200000);
   }
   else if(income<=2000000){

    Btax=0.05*(800000-400000)+0.1*(1200000-800000)+0.15*(1600000-1200000)+0.20*(income-1600000);

}
   else if(income<=2400000){

    Btax=0.05*(800000-400000)+0.1*(1200000-800000)+0.15*(1600000-1200000)+0.20*(2000000-1600000)+0.25*(income-2000000);

   }
   else {

    Btax=0.05*(800000-400000)+0.1*(1200000-800000)+0.15*(1600000-1200000)+0.20*(2000000-1600000)+0.25*(2400000-2000000)+0.30*(income-2400000);

   }

//Calculation pt2
double RB,TR;   
if(income<=1200000){

RB=Btax;
TR=Btax-RB;
}   
else{

RB=0;
TR=Btax-RB;
}

//calculation pt3
double MI,MR=0;

if(income>1200000){

MI=income-1200000;
    if(MI<TR){

        MR=TR-MI;
        TR=TR-MR;
    }
    else{

        MR=0;
    }

}

//calculation pt4

double Cess=0.04*TR;
double FinalTax=TR+Cess;

//output

//Final Output

printf("\n====================================\n");
printf("       INCOME TAX SUMMARY\n");
printf("====================================\n");

printf("Annual Taxable Income       : Rs. %.2lf\n", income);
printf("------------------------------------\n");
printf("Basic Income Tax            : Rs. %.2lf\n", Btax);
printf("Section 87A Rebate          : Rs. %.2lf\n", RB);
printf("Marginal Relief             : Rs. %.2lf\n", MR);
printf("------------------------------------\n");
printf("Tax After Relief            : Rs. %.2lf\n", TR);
printf("Health & Education Cess (4%%): Rs. %.2lf\n", Cess);
printf("------------------------------------\n");
printf("FINAL TAX PAYABLE           : Rs. %.2lf\n", FinalTax);
printf("====================================\n");

//program end 

return 0;


}



