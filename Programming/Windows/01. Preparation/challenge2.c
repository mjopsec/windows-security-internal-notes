#include <stdio.h>

int strlen(char str[]) {
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }

    return i;
}

int main() {
    char str[] = "Hello";

    printf("Huruf: %s\n", str);
    printf("Panjang Huruf: %d\n", strlen(str));

    return 0;
}