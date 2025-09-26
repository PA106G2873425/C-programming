/*
Name:Mwangi Levis Muiruri
Reg no:PA106/G/28734/25
Description:C program to request loanee details
*/

#include<stdio.h>

int main()
{
	int age;
	double annualIncome;
	
	printf("\nPlease input your age: ", age);
	scanf("%d", &age);
	
	printf("\nPlease input your annual income: ", annualIncome);
	scanf("%lf", &annualIncome);
	
	printf("\nConratulations, you qualify for a loan");
	
	printf("\nUnfortunately, we are unable to offer you a loan at this time");
	
	return 0;
}