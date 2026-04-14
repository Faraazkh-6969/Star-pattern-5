/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int n =5, i, j, s;

  for(i=1;i<=5;i++)
  {
      for(s=1;s<=5-i;s++){
      printf(" ");
      
  }
  for(j=1;j<=2*i-1;j++)
  {
  printf("*");
  }
  printf("\n");
  }
  
}  