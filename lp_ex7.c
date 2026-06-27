#include <stdio.h>

int main() {
    int v[] = {3,4,5,8,9,1,2,7,10,0};
    int n = sizeof(v) / sizeof(v[0]);

    int maxOdd = -1;
    int maxEven = -1;

    for (int i = 0; i < n; i++) {
        if (v[i] % 2 == 0) {
            if (v[i] > maxEven) {
                maxEven = v[i];
            }
        } else {
            if (v[i] > maxOdd) {
                maxOdd = v[i];
            }
        }
    }

    // condition odd < even (as requested)
    if (maxOdd < maxEven) {
        printf("odd=%d\n", maxOdd);
        printf("even=%d\n", maxEven);
    } else {
        printf("Condition odd < even not satisfied\n");
    }

    return 0;
}