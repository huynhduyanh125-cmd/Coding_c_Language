#include <stdio.h>
#include <math.h>
int main(void){
//input

double tien_von;
double lai;
int nam;
int so_lan_goplai;
double tong;

printf("Tien von dau tu la(principal): ");
scanf("%lf",&tien_von);

printf("Lai suat moi nam(rate): ");
scanf("%lf",&lai);

lai=lai/100;

printf("Ban gui trong bao nhieu nam(years): ");
scanf("%d",&nam);

printf("So lan gop lai moi nam(Time compunded): ");
scanf("%d",&so_lan_goplai);
//tinh toan

tong = tien_von*pow((1+lai/so_lan_goplai),so_lan_goplai*nam);

printf("So tien ban nhan duoc sau %d nam la %.2lf",nam,tong);


    return 0;
}
