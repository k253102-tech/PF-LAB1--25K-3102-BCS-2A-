#include <stdio.h>
#include <string.h>

int main() {
    int exp;
    char role[20];

    printf("Enter role (Professor/Lecturer): ");
    scanf("%s", role);

    printf("Enter experience (years): ");
    scanf("%d", &exp);

    if (strcmp(role, "Professor") == 0) {
        if (exp >= 5)
            printf("Assigned to Main Hall");
        else
            printf("Assigned to Classroom");
    } 
    else if (strcmp(role, "Lecturer") == 0) {
        if (exp >= 3)
            printf("Assigned to Classroom");
        else
            printf("Assist Senior Invigilator");
    }

    return 0;
}
