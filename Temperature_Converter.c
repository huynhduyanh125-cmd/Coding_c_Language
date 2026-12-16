#include <stdio.h>
#include <stdbool.h>
#include <string.h>
int main()         {
  
int choice;
float Celcius = 0.0;
float Fahrenheit = 0.0;
float Kelvin = 0.0;

printf("Temperature Converter\n");
printf("1. Celcius to Kelvinn\n");
printf("2. Celsius to Fahrenheit\n");

printf("Enter your choice: ");
scanf("%d",&choice);

if(choice ==1){
//C to K
printf("How many degrees Celsius? ");
scanf("%f",&Celcius);

Kelvin = Celcius + 273.15;

printf("%0.2fK",Kelvin);
}

else if(choice == 2){
//C to F
printf("How many degrees Celsius? ");
scanf("%f",&Celcius);

Fahrenheit = 1.8*Celcius + 32;

printf("%0.2fF",Fahrenheit);
}

else{
printf("Invalid please enter 1 or 2");
}
    return 0;
}
