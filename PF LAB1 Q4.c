#include <stdio.h>
#include <string.h>

int main() {
    float amount;
    char type[20];

    printf("Enter customer type (Regular/Premium): ");
    scanf("%s", type);

    printf("Enter order amount: ");
    scanf("%f", &amount);

    if (strcmp(type, "Regular") == 0)
        amount *= 0.95;
    else if (strcmp(type, "Premium") == 0)
        amount *= 0.90;
    else {
        printf("Invalid type");
        return 0;
    }

    if (amount < 5000)
        amount += 300;

    printf("Final Payable Amount: Rs %.2f", amount);
    return 0;
}
