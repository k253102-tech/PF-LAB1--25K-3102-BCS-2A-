#include <stdio.h>
#include <string.h>

int main() {
    int credits;
    float cgpa, fee;
    char program[20], status[20];

    printf("Enter program (CS/Engineering/Business): ");
    scanf("%s", program);

    printf("Enter credit hours: ");
    scanf("%d", &credits);

    printf("Enter CGPA: ");
    scanf("%f", &cgpa);

    printf("Enter status (Clear/Probation): ");
    scanf("%s", status);

    if (strcmp(program, "CS") == 0)
        fee = credits * 8000;
    else if (strcmp(program, "Engineering") == 0)
        fee = credits * 9000;
    else if (strcmp(program, "Business") == 0)
        fee = credits * 7000;
    else {
        printf("Invalid program");
        return 0;
    }

    if (credits > 18)
        fee += 15000;

    if (strcmp(status, "Clear") == 0) {
        if (cgpa >= 3.7)
            fee = fee * 0.5;
        else if (cgpa >= 3.3)
            fee = fee * 0.75;
    }

    printf("Final Fee: Rs %.2f", fee);
    return 0;
}
