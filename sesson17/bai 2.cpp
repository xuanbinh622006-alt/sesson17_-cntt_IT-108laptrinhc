#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int choice;


    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 


    printf("\nMENU\n");
    printf("1. Chuyen thanh CHU HOA\n");
    printf("2. Chuyen thanh chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);

  
    if (choice == 1) {
      
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - 32; // 'a' -> 'A'
            }
        }
        printf("Chuoi sau khi CHUYEN HOA: %s\n", str);

    } else if (choice == 2) {
     
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'A' && str[i] <= 'Z') {
                str[i] = str[i] + 32; // 'A' -> 'a'
            }
        }
        printf("Chuoi sau khi chuyen thuong: %s\n", str);

    } else {
        printf("Lua chon khong hop le!\n");
    }

    return 0;
}

