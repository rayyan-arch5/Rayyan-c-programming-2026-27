#include <stdio.h>
#include <string.h>
int main(void) {
    char name[40], grade;
    int marks[3] = {0}, choice, entered = 0, i, total, passed;
    float percentage;
    do {
        printf("\n--- STUDENT GRADE & RESULT MANAGEMENT ---\n");
        printf("1. Enter student details and marks\n2. Display marks\n3. Calculate total and percentage\n4. Show grade and result\n5. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) return 1;
        switch (choice) {
        case 1:
            printf("Enter student name (one word): "); scanf("%39s", name);
            for (i=0;i<3;i++) { printf("Enter marks for subject %d (0-100): ",i+1); if(scanf("%d",&marks[i])!=1 || marks[i]<0 || marks[i]>100) { puts("Invalid marks."); entered=0; break; } }
            if (i==3) { entered=1; puts("Record saved."); } break;
        case 2:
            if (!entered) puts("Enter student details first.");
            else { printf("Student: %s\n",name); for(i=0;i<3;i++) printf("Subject %d: %d\n",i+1,marks[i]); } break;
        case 3:
            if (!entered) puts("Enter student details first.");
            else { total=marks[0]+marks[1]+marks[2]; percentage=total/3.0f; printf("Total = %d/300, Percentage = %.2f%%\n",total,percentage); } break;
        case 4:
            if (!entered) { puts("Enter student details first."); break; }
            total=marks[0]+marks[1]+marks[2]; percentage=total/3.0f;
            passed=(marks[0]>=40 && marks[1]>=40 && marks[2]>=40);
            if (!passed) grade='F'; else if(percentage>=75) grade='A'; else if(percentage>=60) grade='B'; else if(percentage>=50) grade='C'; else grade='D';
            printf("Grade: %c\nResult: %s\n",grade,passed?"PASS":"FAIL"); break;
        case 5: puts("Thank you. Goodbye!"); break;
        default: puts("Invalid choice. Enter 1 to 5.");
        }
    } while(choice!=5);
    return 0;
}
