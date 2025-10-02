/*
Name:Mwangi Levis Muiruri
Reg no: PA106/G/28734/25
About:Program to calculate water bill
*/


#include <stdio.h>

int main(){

int waterUnits;
float bill;

printf("Enter number of water units consumed: ");
scanf("%d", &waterUnits);

if (waterUnits >= 0 && waterUnits <= 30){bill = waterUnits * 20;
}
else if (waterUnits >= 31 && waterUnits <= 60){bill = waterUnits * 25;
}
else if (waterUnits > 60){bill = waterUnits * 30;
}
else {printf("Invalid input.");
}

printf("\ntotal water bill : %.2f ksh", bill);

return 0;

}