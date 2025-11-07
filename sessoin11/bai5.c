#include <stdio.h>
#include <string.h>

int main() {
    char arr[5][50] = {"com", "bun", "ga", "pho", "banh"};
    char search[50];
    int found = 0;

    printf("Nhap chuoi can tim: ");
    gets(search);  

    for (int i = 0; i < 5; i++) {
        if (strcmp(arr[i], search) == 0) {
            printf("Chuoi '%s' duoc tim thay o vi tri %d.\n", search, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay chuoi '%s' trong mang\n", search);
    }

    return 0;
}

