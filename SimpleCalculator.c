#include <stdio.h>

int main() {
    int n1, n2, choice;

    printf("Enter first number: ");
    scanf("%d %d", &n1,&n2);



    printf("1. Add\n2. Sub\n3. Mul\n4. Div\n5. Mod\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Result = %d\n", n1 + n2);
            break;

        case 2:
            printf("Result = %d\n", n1 - n2);
            break;

        case 3:
            printf("Result = %d\n", n1 * n2);
            break;

        case 4:
            if(n2 != 0)
                printf("Result = %d\n", n1 / n2);
            else
                printf("Error: Cannot divide by zero\n");
            break;

        case 5:
            if(n2 != 0)
                printf("Result = %d\n", n1 % n2);
            else
                printf("Error: Cannot take modulus with zero\n");
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
