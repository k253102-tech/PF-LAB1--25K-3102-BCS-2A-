#include <stdio.h>
#include <string.h>

int main() {
    float distance, fare;
    int rating;
    char category[10], time[10];

    printf("Enter distance (km): ");
    scanf("%f", &distance);

    printf("Enter category (Standard/Premium): ");
    scanf("%s", category);

    printf("Enter time (Peak/NonPeak): ");
    scanf("%s", time);

    printf("Enter rating (1-5): ");
    scanf("%d", &rating);

    if (distance > 0 && rating >= 1 && rating <= 5) {
        fare = 150;

        if (strcmp(category, "Standard") == 0) {
            fare += distance * 20;
        } 
        else if (strcmp(category, "Premium") == 0) {
            fare += distance * 35;
        } 
        else {
            printf("Invalid category");
            return 0;
        }

        if (strcmp(time, "Peak") == 0) {
            if (strcmp(category, "Premium") == 0 && rating < 4) {
                printf("Premium not allowed with rating below 4 in peak hours");
            } 
            else {
                fare = fare + fare * 0.25;
                printf("Final Fare: Rs %.2f", fare);
            }
        } 
        else {
            printf("Final Fare: Rs %.2f", fare);
        }
    } 
    else {
        printf("Invalid input");
    }

    return 0;
}
