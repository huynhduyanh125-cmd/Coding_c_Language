#include<stdio.h>
int main(){
//Temperature Convertor 2.0
float Celcius = 0;
float Kelvin = 0;
float Fahrenheit = 0;
int choice1 = 0;
int choice2 = 0;
//Input 
printf("Temperature Convertor 2.0\n");
printf("1. Celcius\n");
printf("2. Kelvin\n");
printf("3. Fahrenheit\n");

printf("Select the initial temperature ");
scanf("%d",&choice1);

switch(choice1){
case 1:
printf("1. Celcius to Kelvin\n");
printf("2. Celcius to Fahrenheit\n");

printf("What unit would you like to convert degrees Celsius into? ");
scanf("%d",&choice2);

if(choice2 ==  1){
printf("How many degrees Celsius? ");
scanf("%f",&Celcius);
Kelvin = Celcius + 273.15;
printf("%.2f Kelvin",Kelvin);
}
else if(choice2 == 2){
printf("How many degrees Celsius? ");
scanf("%f",&Celcius);
Fahrenheit = Celcius*1.8 + 32;
printf("%.2f Fahrenheit",Fahrenheit);
}
else{
    printf("Invalid. Please choose 1 or 2");
}
break;

case 2:
printf("1. Kelvin to Celcius\n");
printf("2. Kelvin to Fahrenheit\n");

printf("What unit would you like to convert degrees Kelvin into? ");
scanf("%d",&choice2);

if(choice2 == 1){
printf("How many degrees Kelvin ");
scanf("%f",&Kelvin);
Celcius = Kelvin - 273.15;
printf("%.2f Celcius",Celcius);
}
else if (choice2 == 2){
printf("How many degrees Kelvin ");
scanf("%f",&Kelvin);
Fahrenheit = (Kelvin-273.15)*1.8 + 32;
printf("%.2f Fahrenheit",Fahrenheit);
}
else{
    printf("Invalid. Please choose 1 or 2");
}
break;

case 3:
printf("1. Fahrenheit to Celcius\n");
printf("2. Fahrenheit to Kelvin\n");

printf("What unit would you like to convert degrees Fahrenheit into? ");
scanf("%d",&choice2);

if(choice2 == 1){
printf("How many degrees Fahrenheit ");
scanf("%f",&Fahrenheit);
Celcius= (Fahrenheit-32)/1.8;
printf("%.2f Celcius",Celcius);
}
else if(choice2 == 2){
printf("How many degrees Fahrenheit ");
scanf("%f",&Fahrenheit);
Kelvin= (Fahrenheit-32)/1.8 + 273.15;
printf("%.2f Kelvin",Kelvin);
}
else{
    printf("Invalid. Please choose 1 or 2");
}
break;
default:
printf("Invalid. Please choose 1,2 or 3");
}
    return 0;
}
