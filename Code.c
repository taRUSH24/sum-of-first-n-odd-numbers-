#include <stdio.h>

int sum_of_odd_numbers(int n) {
    int sum = 0;
    int count = 0;
    int num = 1;
    while (count < n) {
        sum += num;
        num += 2;
        count++;
    }
    return sum;
}

int main() {
    int n;
    printf("Enter the number of odd numbers to sum: ");
    scanf("%d", &n);
    printf("Sum: %d\n", sum_of_odd_numbers(n));
    return 0;
}
