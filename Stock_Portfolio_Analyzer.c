#include<stdio.h>


int main()
{
   //Input
   
   printf("Welcome to the Stock Portfolio Analyzer \n");
   
   int n;
   printf("Enter the number of stocks you want to analyse: \n");
   scanf("%d",&n);

   if(n<=0)
   {
      printf(" Invalid Input ! Number of stocks cannot be negative or less than 0");
      return 1;
   }  

   char SN[n][30];  //I took 30 because it is confortable enough to accomodate long names
   int  S[n];
   double PP[n];
   double CP[n];
   
   //Input pt.2

   for(int i=0;i<n;i++)
   {
      printf("Enter details for stock %d \n\n", (i+1));
      printf("Stock name : ");
      scanf("%29s", &SN[i]);
      printf("Number of shares: ");
      scanf("%d", &S[i]);
      printf("Purchase price per share : ");
      scanf("%lf", &PP[i]);
      printf("Current price per share: ");
      scanf("%lf", &CP[i]);
      
      if (S[i] <= 0 || PP[i] <= 0 || CP[i] <= 0)
      {
        printf("Invalid input! Shares and stock prices must be greater than zero.\n");
        i--;
        continue;
      }


   }


   //Calculations and processing

   double I[n];
   double CV[n];
   double PL[n];
   double R[n];

   for(int i=0;i<n;i++)
   {
      I[i]=S[i]*PP[i];
      CV[i]=S[i]*CP[i];
      PL[i]=CV[i]-I[i];
      R[i]=(PL[i]/I[i])*100;
     
   }
   
   //output 
   printf("\n========== Individual Stock Summary ==========\n\n");

   for(int i=0;i<n;i++)
   {
      printf("Stock : %s \n", SN[i]);
      printf("Initial Investment: Rs. %.2lf\n", I[i]);
      printf("Current Value: %.2lf \n", CV[i]);
      printf("Profit/Loss: Rs.%.2lf \n", PL[i]);
      printf("Return: %.2lf %% \n\n", R[i]);

   }

   //output part 2

   // Portfolio Summary

double totalInvestment = 0;
double totalCurrentValue = 0;

for(int i = 0; i < n; i++)
{
    totalInvestment += I[i];
    totalCurrentValue += CV[i];
}

double totalPL = totalCurrentValue - totalInvestment;
double overallReturn = (totalPL / totalInvestment) * 100;

printf("\n========== PORTFOLIO SUMMARY ==========\n\n");

printf("Total Investment: Rs. %.2lf\n", totalInvestment);
printf("Total Current Value: Rs. %.2lf\n", totalCurrentValue);
printf("Overall Profit/Loss: Rs. %.2lf\n", totalPL);
printf("Overall Return: %.2lf %%\n", overallReturn);

//output part 3

// Best and Worst Performing Stocks

int best = 0;
int worst = 0;

for(int i = 1; i < n; i++)
{
    if(R[i] > R[best])
    {
        best = i;
    }

    if(R[i] < R[worst])
    {
        worst = i;
    }
}

printf("\nBest Performing Stock: %s (%.2lf%% return)\n", SN[best], R[best]);

printf("Worst Performing Stock: %s (%.2lf%% return)\n", SN[worst], R[worst]);
  
   //program ends
   return 0;



}






