#include <stdio.h>
int main(void) {
    float physics, chemistry, maths, average;
    printf("Enter Physics marks (out of 100): ");
    if (scanf("%f", &physics) != 1) return 1;
    printf("Enter Chemistry marks (out of 100): ");
    if (scanf("%f", &chemistry) != 1) return 1;
    printf("Enter Maths marks (out of 100): ");
    if (scanf("%f", &maths) != 1) return 1;
    if (physics < 0 || physics > 100 || chemistry < 0 || chemistry > 100 || maths < 0 || maths > 100) {
        printf("Marks must be between 0 and 100.\n"); return 1;
    }
    average = (physics + chemistry + maths) / 3.0f;
    printf("Average PCM marks = %.2f%%\n", average);
    printf("Status: %s\n", average >= 50 ? "ELIGIBLE for admission" : "NOT ELIGIBLE for admission");
    return 0;
}
