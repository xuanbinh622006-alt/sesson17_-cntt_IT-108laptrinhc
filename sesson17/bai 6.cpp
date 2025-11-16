#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char longest[100] = "";
    int maxLen = 0;


    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 

    int i = 0, start = 0, length = 0;

    while (1) {
        
        if (str[i] != ' ' && str[i] != '\0') {
            if (length == 0) start = i; 
            length++;
        } 
        else { 
      
            if (length > 0) {
                if (length > maxLen) {
                    maxLen = length;
                    strncpy(longest, &str[start], length);
                    longest[length] = '\0'; 
                }
                length = 0;
            }
        }

        if (str[i] == '\0')
            break;

        i++;
    }


    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

