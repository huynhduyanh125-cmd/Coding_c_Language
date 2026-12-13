#include <stdio.h>
#include <string.h>
int main (void) {
    //Cài dạng biến
    char item[50] = "";
    float gia = 0.0;
    char tiente;
    int soluong =0;
    float tong = 0;
//Bắt đầu nhập
//Nhập sản phẩm
printf("Ban muon mua san pham gi? ");
 fgets(item,sizeof(item),stdin);
 //Nhập số lượng
 printf("Muon bao nhieu? ");
  scanf(" %d",&soluong);

 //Giá tiền
 printf("Gia tien moi san pham? ");
 scanf(" %f",&gia);

 //tiền tệ
 printf("Chon loai tien te ban su dung ");
 scanf(" %c",&tiente);

//Tính tổng giá tiền
tong = gia * soluong;
 printf("So tien can thanh toan la %.2f %c",tong,tiente);
    return 0;
}
