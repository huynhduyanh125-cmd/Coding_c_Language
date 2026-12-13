#include <stdio.h>
#include <string.h>
int main(void) {
    char Tinh_tu[30] ;
    char Danh_tu_so_nhieu[30] ;
    char Dong_tu_quakhu[30] ;
    char Trang_tu[30] ;
    char Do_an_taolao[30] ;
    char cam_xuc[30] ;
    
//input
printf("Nhap tinh tu: ");
fgets(Tinh_tu,sizeof(Tinh_tu),stdin);
Tinh_tu[strlen(Tinh_tu)-1] = '\0';

printf("Nhap danh tu so nhieu: ");
fgets(Danh_tu_so_nhieu,sizeof(Danh_tu_so_nhieu),stdin);
Danh_tu_so_nhieu[strlen(Danh_tu_so_nhieu)-1] = '\0';

printf("Nhap dong tu dang qua khu: ");
fgets(Dong_tu_quakhu,sizeof(Dong_tu_quakhu),stdin);
Dong_tu_quakhu[strlen(Dong_tu_quakhu)-1] = '\0';

printf("Nhap trang tu: ");
fgets(Trang_tu,sizeof(Trang_tu),stdin);
Trang_tu[strlen(Trang_tu)-1] = '\0';

printf("Nhap ten do an tao lao: ");
fgets(Do_an_taolao,sizeof(Do_an_taolao),stdin);
Do_an_taolao[strlen(Do_an_taolao)-1] = '\0';

printf("Nhap cam xuc: ");
fgets(cam_xuc,sizeof(cam_xuc),stdin);
cam_xuc[strlen(cam_xuc)-1] = '\0';

//output

printf("Today I woke up feeling super %s. I looked out my window and saw a flock of %s riding unicycles down the street. Naturally, I %s out the front door and %s offered them a plate of %s. They took one bite and immediately burst into %s.",Tinh_tu,Danh_tu_so_nhieu,Dong_tu_quakhu,Trang_tu,Do_an_taolao,cam_xuc);
    return 0;
}

