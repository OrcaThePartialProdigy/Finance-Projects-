#include<stdio.h>



int main()
{
   //Input
   
   printf("Welcome to the Personal Expense Analyser");
   int n;
   printf("Enter the number of expenses: ");
   scanf("%d", &n);

   if(n <= 0)
   {
       printf("Invalid number of expenses. Please enter a positive integer.\n");
       return 1; // Exit the program with an error code
   }

   //Processing
   double expenses[n];
   for(int i=0; i<n; i++)
   {
      printf("Enter expense %d: ", i+1);
      scanf("%lf", &expenses[i]);
      if(expenses[i] < 0)
      {
          printf("Invalid expense amount. Please enter a non-negative value.\n");
          return 1; // Exit the program with an error code
      }
   }

   //Displaying expenses 

    printf("\nYour Expenses are:\n");
    for(int i=0; i<n; i++)
    {
        printf("Expense %d: %.2lf\n", i+1, expenses[i]);
    }

   
  //
   
  double total=0;
  for(int i=0; i<n; i++)
  {
      total += expenses[i];
  }

  //

  double average;
  average = total/n;

  //
  double highest = expenses[0];
  double lowest = expenses[0];

  for(int i=1; i<n;i++)
    {
        if(expenses[i] > highest)
        {
            highest = expenses[i];
        }
        if(expenses[i] < lowest)
        {
            lowest = expenses[i];
        }
    }

  //output
 
  printf("Number of Expenses: %d\n", n);
  printf("\nTotal Expenses: %.2lf\n", total);
  printf("Average Expense: %.2lf\n", average);
  printf("Highest Expense: %.2lf\n", highest);
  printf("Lowest Expense: %.2lf\n", lowest);

  //program ends
  return 0;


   
}





