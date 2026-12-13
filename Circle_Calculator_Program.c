#include <stdio.h>
#include <math.h>
int main(void)  {
 
 double ban_kinh = 0;
 double dien_tich_tron;
 double dien_tich_cau;
 double the_tich;
 const double pi = 3.14159;
//input
printf("Nhap ban kinh hinh cau can tinh: ");
scanf("%lf",&ban_kinh);

dien_tich_tron = pi * pow(ban_kinh,2);

dien_tich_cau = 4 * pi * pow(ban_kinh,2);

the_tich = 4.0/3.0 * pi * pow(ban_kinh,3);
//output

printf("Dien tich hinh tron la: %.2lf \n",dien_tich_tron);
printf("Dien tich hinh cau la: %.2lf \n",dien_tich_cau);
printf("The tich hinh cau la: %.2lf \n",the_tich);

 return 0;
}
