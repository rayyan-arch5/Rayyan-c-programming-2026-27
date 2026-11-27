#include <stdio.h>
int main(void) {
    int start, end, i, temp;
    long long sum = 0;
    printf("Enter two integers: ");
    if (scanf("%d %d", &start, &end) != 2) return 1;
    if (start > end) { temp = start; start = end; end = temp; }
    for (i = start; i <= end; i++) if (i % 2 != 0) sum += i;
    printf("Sum of odd numbers from %d to %d = %lld\n", start, end, sum);
    return 0;
}
