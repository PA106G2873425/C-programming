/*
Name:Mwangi Levis Muiruri
Reg no:PA106/G/28734/25
About:Program to check for student eligibilty for exams
*/


#include <stdio.h>

int main(){
	
float attendance, avgMarks;

printf("Enter student's attendance percentage: ");
scanf("%f", &attendance);

printf("\nEnter student's average marks: ");
scanf("%f", &avgMarks);

if (attendance >= 75 && avgMarks >= 40){
	printf("\nEligible.");
}	else {
	printf("\nNot eligible.");
}
	
	return 0;
}