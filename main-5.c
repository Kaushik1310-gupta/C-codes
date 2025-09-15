#include <stdio.h>

int main() {
    float marks[5], total = 0, percentage, cgpa;
    char grade[20];

    
    for (int i = 0; i < 5; i++) {
        printf("Enter marks of subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    
    percentage = total / 5.0;

    
    cgpa = percentage / 10.0;

   
    if (cgpa > 9) {
        printf(grade, "Outstanding");
    } else if (cgpa >= 7.5 && cgpa <= 8.99) {
        printf(grade, "Excellent");
    } else if (cgpa >= 6 && cgpa <= 7.49) {
        printf(grade, "Good");
    } else if (cgpa >= 4 && cgpa <= 5.99) {
        printf(grade, "Average");
    } else {
        printf(grade, "Fail");
    }
 
    printf("\n--- Result ---\n");
    printf("Percentage: %.2f%%\n", percentage);
    printf("CGPA: %.2f\n", cgpa);
    printf("Grade: %s\n", grade);

    return 0;
}
