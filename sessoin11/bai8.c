#include <stdio.h>

int main() {
    int n;
    printf("Nhap so thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can co it nhat 2 thang de tinh toan (thang mua va thang ban)\n");
        return 0;
    }

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap gia co phieu thang %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int gia_mua = arr[0];
    int min_lo = arr[1] - gia_mua; 
    int thang_ban = 2;
    for (int i = 1; i < n; i++) {
        int lo = arr[i] - gia_mua;
        if (lo > min_lo) {
            min_lo = lo;
            thang_ban = i + 1;
        }
    }

    printf("\nGia mua: %d\n", gia_mua);
    printf("Thang ban tot nhat: %d\n", thang_ban);

    if (min_lo < 0)
        printf("Ban se lo %d\n", -min_lo);
    else if (min_lo == 0)
        printf("Khong lo khong lai\n");
    else
        printf("Ban lai %d\n", min_lo);

    return 0;
}

