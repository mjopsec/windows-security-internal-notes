/*
 * ConditionalStatement.cpp - contoh penggunaan if/else
 * @mjopsec
*/
#include <stdio.h>

int main() {
    int value;

    if (value == 1) {
        printf("one");
    } else if (value == 2) {
        printf("two");
    } else if (value == 3) {
        printf("three");
    } else if (value == 4) {
        printf("four");
    } else if (value == 5) {
        printf("five");
    } else if (value == 6) {
        printf("six");
    } else if (value == 7) {
        printf("seven");
    } else if (value == 8) {
        printf("eight");
    } else if (value == 9) {
        printf("nine");
    } else if (value > 9) {
        printf("Greater than 9");
    }

    return 0;
}