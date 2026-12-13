/* Student: suhrad
 * Exercise 48 - Arcade Menu
 * A menu with three mini challenges, selected with a switch statement.
 */
#include <stdio.h>

int main(void)
{
    int choice, a, b;

    printf("ARCADE MENU\n");
    printf("1. Add two numbers\n");
    printf("2. Even or odd\n");
    printf("3. Square a number\n");
    printf("Select an option: ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (choice) {
        case 1:
            printf("Enter two numbers: ");
            if (scanf("%d %d", &a, &b) != 2) {
                printf("Invalid input.\n");
                return 1;
            }
            printf("Sum = %d\n", a + b);
            break;

        case 2:
            printf("Enter a number: ");
            if (scanf("%d", &a) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
            printf("%d is %s\n", a, (a % 2 == 0) ? "even" : "odd");
            break;

        case 3:
            printf("Enter a number: ");
            if (scanf("%d", &a) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
            printf("Square = %d\n", a * a);
            break;

        default:
            printf("Invalid option.\n");
            return 1;
    }

    return 0;
}
