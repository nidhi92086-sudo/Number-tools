#include <stdio.h>
#include <math.h>

void arithmetic();
void binary();
void arrayCalc();
void swapTool();
void armstrong();

int main() {
    int choice;

    while (1) {
        printf("\n===== MINI CALCULATOR + NUMBER TOOLS =====\n");
        printf("1. Arithmetic Calculator\n");
        printf("2. Binary Calculator\n");
        printf("3. Array Calculator\n");
        printf("4. Swap Tool\n");
        printf("5. Armstrong Checker\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: arithmetic(); break;
            case 2: binary(); break;
            case 3: arrayCalc(); break;
            case 4: swapTool(); break;
            case 5: armstrong(); break;
            case 6: printf("Exiting...\n"); return 0;
            default: printf("Invalid choice!\n");
        }
    }
}

void arithmetic() {
    double a, b;
    char op;
    printf("Enter expression (e.g., 5 + 2): ");
    scanf("%lf %c %lf", &a, &op, &b);
    switch (op) {
        case '+': printf("Result = %.2lf\n", a + b); break;
        case '-': printf("Result = %.2lf\n", a - b); break;
        case '*': printf("Result = %.2lf\n", a * b); break;
        case '/': 
            if (b != 0) printf("Result = %.2lf\n", a / b);
            else printf("Error! Division by zero.\n");
            break;
        case '%': printf("Result = %d\n", (int)a % (int)b); break;
        default: printf("Invalid operator!\n");
    }
}

void binary() {
    int a, b, choice;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("1.AND  2.OR  3.XOR  4.NOT(A)  5.Left Shift(A)  6.Right Shift(A)\n");
    printf("Choose: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: printf("Result: %d\n", a & b); break;
        case 2: printf("Result: %d\n", a | b); break;
        case 3: printf("Result: %d\n", a ^ b); break;
        case 4: printf("NOT(A): %d\n", ~a); break;
        case 5: printf("A << 1: %d\n", a << 1); break;
        case 6: printf("A >> 1: %d\n", a >> 1); break;
        default: printf("Invalid choice!\n");
    }
}

void arrayCalc() {
    int n, arr[50], sum = 0, max, min;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    max = min = arr[0];
    for (int i = 0; i < n; i++) {
        sum += arr[i];
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }
    printf("Sum = %d\nMax = %d\nMin = %d\n", sum, max, min);
}

void swapTool() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before Swap: a = %d, b = %d\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After Swap: a = %d, b = %d\n", a, b);
}

void armstrong() {
    int n, temp, rem, sum = 0, digits = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp != 0) {
        rem = temp % 10;
        sum += pow(rem, digits);
        temp /= 10;
    }
    if (sum == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);
}
