#include <stdio.h>
int main() {
    int m1, m2, m3, m4, m5, attendance;
    float total, percentage;

    printf("Enter marks for subject 1: ");
    scanf("%d", &m1);

    printf("Enter marks for subject 2: ");
    scanf("%d", &m2);

    printf("Enter marks for subject 3: ");
    scanf("%d", &m3);

    printf("Enter marks for subject 4: ");
    scanf("%d", &m4);

    printf("Enter marks for subject 5: ");
    scanf("%d", &m5);
    total = m1 + m2 + m3 + m4 + m5;
    percentage= (total / 500)*100;
    printf("Total Marks: %f\n", total);
    printf("Percentage: %f\n", percentage);
    printf("Enter attendance percentage: ");
    scanf("%d", &attendance);
    if (attendance < 75) {
        printf("Final Percentage: %f\n", percentage);
        printf("Grade: F\n");
        printf("Remarks: Fail due to low attendance (<75%%)\n");
    
    } else{
        if (percentage>=90)
        {
            printf("Grade: A+\n");
            printf("Remarks: Excellent performance!\n");
        }
        else if (percentage>=80 && percentage<90)
        {
            printf("Grade: A\n");
            printf("Remarks: Very good performance!\n");
        }
        else if (percentage>=70 && percentage<80)
        {
            printf("Grade: B\n");
            printf("Remarks: Good performance!\n");
        }
        else if (percentage>=60 && percentage<70)
        {
            printf("Grade: C\n");
            printf("Remarks: Average performance!\n");
        }
        else if (percentage>=50 && percentage<60)
        {
            printf("Grade: D\n");
            printf("Remarks: You have passed!\n");
        }
        else if (percentage >= 45 && percentage < 50) {
            if (attendance >= 90) {
                total += 5; 
                if (percentage >= 50) {
                    printf("Final Percentage (after grace): %f\n", percentage);
                    printf("Grade: D\n");
                    printf("Remarks: Pass with grace.\n");
                } else {
                    printf("Final Percentage (after grace): %f\n", percentage);
                    printf("Grade: F\n");
                    printf("Remarks: Fail (grace not enough)\n");
                }
            } else {
                printf("Final Percentage: %f\n", percentage);
                printf("Grade: F\n");
                printf("Remarks: Fail (attendance < 90, no grace given).\n");
         }  
    } 
        else {
            printf("Final Percentage: %f\n", percentage);
            printf("Grade: F\n");
            printf("Remarks: Fail.\n");
        }
    }
return 0;
}