#include <stdio.h>

int main() {
    int soHang, soCot;

   
    printf("Nhập số hàng: ");
    scanf("%d", &soHang);
    printf("Nhập số cột: ");
    scanf("%d", &soCot);

   
    int mang[soHang][soCot];

    
    printf("\nNhập các phần tử của mảng:\n");
    for (int i = 0; i < soHang; i++) {
        for (int j = 0; j < soCot; j++) {
            printf("Phần tử tại vị trí [%d][%d]: ", i, j);
            scanf("%d", &mang[i][j]);
        }
    }

    
    printf("\nMảng 2 chiều:\n");
    for (int i = 0; i < soHang; i++) {
        for (int j = 0; j < soCot; j++) {
            printf("%d\t", mang[i][j]); 
        }
        printf("\n"); 
    }

    return 0;
}
