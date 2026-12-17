#include <stdio.h>
int main(){

int date =0;
printf("Enter a date to find out the day of the week for December 2026\n");
scanf("%d",&date);

switch (date){
case 7: case 14: case 21: case 28:
   printf("That day was Monday");
break;
case 1: case 8: case 15: case 22: case 29:
   printf("That day was Tuesday");
break;
case 2: case 9: case 16: case 23: case 30:
   printf("That day was Wednesday");
break;
case 3: case 10: case 17: case 24: case 31:
printf("That day was Thursday");
break;
case 4: case 11: case 18: case 25:
   printf("That day was Friday");
break;
case 5: case 12: case 19: case 26:
   printf("That day was Saturday");
break;
case 6: case 13: case 20: case 27:
   printf("That day was Sunday"); 
break;
default:
   printf("Invalid.Please enter the day");
break;
}
    return 0;
}
