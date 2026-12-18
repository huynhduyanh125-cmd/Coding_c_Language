#include <stdio.h>

int main (){
double number_1 = 0.0;
double number_2 = 0.0;
double result = 0.0;
char dau = '\0';

printf("Enter the first number: ");
scanf("%lf",&number_1);

printf("Enter the operator: ");
scanf( " %c", &dau);

printf("Enter the seccond number: ");
scanf("%lf",&number_2);

switch (dau) {
case '+':
result = number_1 + number_2;
break;
case '*':
result = number_1 * number_2;
break;
case '-':
result = number_1 - number_2;
break;
case '/':
result = number_1 / number_2;
break;
default:
    printf("Invalid error \n");
}
printf("The result is: %.2lf",result);

return 0;
}
