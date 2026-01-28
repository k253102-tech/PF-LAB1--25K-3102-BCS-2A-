#include <stdio.h>
#include <string.h>

int main() {
    int income, score;
    char job[20];

    printf("Enter income: ");
    scanf("%d", &income);

    printf("Enter employment (Permanent/Contract): ");
    scanf("%s", job);

    printf("Enter credit score: ");
    scanf("%d", &score);

    if (income >= 80000) {
        if (strcmp(job, "Permanent") == 0) {
            if (score >= 700)
                printf("Loan Approved");
            else
                printf("Rejected: Low credit score");
        } 
        else
            printf("Rejected: Not permanent employee");
    } 
    else
        printf("Rejected: Low income");

    return 0;
}
