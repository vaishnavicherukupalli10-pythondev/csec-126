#include <stdio.h>
int divide(int dividend, int divisor) {
    if (divisor == 0) {
        printf("Division by zero is not allowed.\n");
        return 0;
    }
    int sign = 1;
    if ((dividend < 0 && divisor > 0) || (dividend > 0 && divisor < 0))
        sign = -1;
    int a = dividend < 0 ? -dividend : dividend;
    int b = divisor < 0 ? -divisor : divisor;
    int low = 0, high = a, ans = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if ((long long)mid * b <= a) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return sign * ans;
}
int main() {
    int dividend, divisor;
    printf("Enter dividend and divisor: ");
    scanf("%d %d", &dividend, &divisor);
    printf("Quotient = %d\n", divide(dividend, divisor));
    return 0;
}