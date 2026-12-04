// Lab 1: Display your name, age, address, and college name.
#include <stdio.h>

int main(void) {
    char name[100];
    char address[200];
    char college[150];
    int age;

    printf("Enter your name: ");
    if (scanf(" %99[^\n]", name) != 1) {
        return 1;
    }

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1) {
        return 1;
    }

    printf("Enter your address: ");
    if (scanf(" %199[^\n]", address) != 1) {
        return 1;
    }

    printf("Enter your college name: ");
    if (scanf(" %149[^\n]", college) != 1) {
        return 1;
    }

    printf("\nName: %s\n", name);
    printf("Age: %d\n", age);
    printf("Address: %s\n", address);
    printf("College Name: %s\n", college);
    return 0;
}