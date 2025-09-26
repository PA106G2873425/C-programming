/*
Name: Mwangi Levis Muiruri
Reg no: PA106|G|28734|25
Description: Program to compute surface area and volume of a cylinder
*/


#include<stdio.h>

int main()
{
	const double PI= 3.142;
	double radius, height, volume, surfaceArea;
	
	printf("\nEnter value of radius in cm:");
	scanf("%lf", &radius );
	
	printf("\nEnter value of height in cm:");
	scanf("%lf", &height);
	
	volume=PI * radius * radius * height;
	
	surfaceArea=2 * PI * radius * radius+2 * PI * radius * height;
	
	printf("\nThe volume of the cylinder in cubic centimetres is: %.3lf ", volume);
	printf("\nThe surface area of the cylinder in centimetres squared  is: %.3lf\n ", surfaceArea);
	
	return 0;
}