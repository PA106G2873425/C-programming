/*
Name: Mwangi Levis Muiruri
Reg no: PA106/G/28734/25
About: Program for Mobile Data Bundle Purchase
*/

#include<stdio.h>

int main(){
	
	int choice;
	
	printf("\n-----Select your preferred data bundle-----\n");
	printf("\n1. 100MB @ KES 50");
	printf("\n2. 500MB @ KES 200");
	printf("\n3. 1GB   @ KES 350");
	printf("\n4. 2GB   @ KES 600");
	
	printf("\nEnter your choice: ");
	scanf("%d", &choice);
	
	switch(choice){
		
		case 1:
			printf("\nYou selected 100MB, cost = KES 50");
			break;
		case 2:	
			printf("\nYou selected 500MB, cost = KES 200");
			break;
		case 3:
			printf("\nYou selected 1GB, cost = KES 350");
			break;
		case 4:
			printf("\nYou selected 2GB, cost = KES 600");
			break;
		default:
			printf("Invalid choice.");
			
	} 
	
	
	
	
	return 0;
}