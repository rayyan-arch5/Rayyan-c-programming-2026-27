#include <stdio.h>
#define N 5
struct student_record { char name[30]; int roll_number; float total_marks; };
int main(void) {
    struct student_record s[N]; int i,topper=0;
    for(i=0;i<N;i++){
        printf("\nStudent %d name: ",i+1);scanf("%29s",s[i].name);
        printf("Roll number: ");scanf("%d",&s[i].roll_number);
        printf("Total marks: ");scanf("%f",&s[i].total_marks);
        if(i>0 && s[i].total_marks>s[topper].total_marks)topper=i;
    }
    printf("\n%-10s %-15s %s\n","Roll","Name","Total Marks");
    for(i=0;i<N;i++)printf("%-10d %-15s %.2f\n",s[i].roll_number,s[i].name,s[i].total_marks);
    printf("\n*** TOPPER ***\nName: %s\nRoll number: %d\nTotal marks: %.2f\n",s[topper].name,s[topper].roll_number,s[topper].total_marks);
    return 0;
}
