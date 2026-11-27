#include <stdio.h>
#include <string.h>

int main() {
    char a[100];
    char b[100];
    char sum[102]; // 102 ensures space for a carry and the null terminator '\0'
    
    if (scanf("%s", a) != 1 || scanf("%s", b) != 1) return 0;

    int p = strlen(a);
    int q = strlen(b);
    
    int i = p - 1; // Index pointer for a
    int j = q - 1; // Index pointer for b
    int k = 0;     // Index pointer for our result array
    int carry = 0;

    // Loop backwards until BOTH strings are fully read AND there is no carry left
    while (i >= 0 || j >= 0 || carry > 0) {
        // If we ran out of digits for a string, treat it as 0
        int digit_a = (i >= 0) ? (a[i] - '0') : 0;
        int digit_b = (j >= 0) ? (b[j] - '0') : 0;

        // Perform basic integer math
        int total = digit_a + digit_b + carry;
        carry = total / 10;          // Gets the tens place (0 or 1)
        sum[k] = (total % 10) + '0'; // Gets the ones place and converts back to a char digit
        k++;

        i--;
        j--;
    }

    // Because we added from right-to-left, the 'sum' array is currently backwards.
    // We must print it in reverse order to display the correct answer.
    for (int m = k - 1; m >= 0; m--) {
        printf("%c", sum[m]);
    }
    printf("\n");

    return 0;
}
