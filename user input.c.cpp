#include<stdio.h>

int main()
{
	int age;
	
	printf("\nEnter your age: ");
	
	scanf("%d", &age);
	
	double height;
	
	printf("\nEnter your height: ");
	
	scanf("%lf", &height );
	
	long long idNumber;
	
	printf("\nEnter your ID number:");
	
	scanf("%lld", &idNumber);
	
	
	printf("\nYour age is %d years", age);
	printf("\nYour height is %.1lf cm", height);
	printf("\nYour ID number is %lld", idNumber);
	
	
	return 0;
}