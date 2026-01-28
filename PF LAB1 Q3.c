#include <stdio.h>
#include <string.h>

int main() {
    int overtime;
    float salary;
    char role[20];

    printf("Enter role (Manager/Engineer/Technician): ");
    scanf("%s", role);

    printf("Enter overtime hours: ");
    scanf("%d", &overtime);

    if (strcmp(role, "Manager") == 0)
        salary = 120000;
    else if (strcmp(role, "Engineer") == 0)
        salary = 80000;
    else if (strcmp(role, "Technician") == 0)
        salary = 50000;
    else {
        printf("Invalid role");
        return 0;
    }

    if (overtime <= 20)
        salary += overtime * 1000;
    else
        salary += (20 * 1000) + ((overtime - 20) * 1500);

    printf("Final Salary: Rs %.2f", salary);
    return 0;
}
