#include <stdio.h>
#include <string.h>

int main() {
    char traffic[20], time[20];

    printf("Enter traffic (High/Low): ");
    scanf("%s", traffic);

    printf("Enter time (Morning/Evening/Night): ");
    scanf("%s", time);

    if (strcmp(traffic, "High") == 0) {
        if (strcmp(time, "Night") == 0)
            printf("Green Signal: 60 seconds");
        else
            printf("Green Signal: 90 seconds");
    } 
    else {
        if (strcmp(time, "Night") == 0)
            printf("Green Signal: 30 seconds");
        else
            printf("Green Signal: 60 seconds");
    }

    return 0;
}
