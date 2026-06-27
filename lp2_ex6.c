#include <stdio.h>

int main() {
    int v[] = {1, -2, 4, -6, 7, -1, 3};
    int n = sizeof(v) / sizeof(v[0]);

    int numpos = 0, numneg = 0;
    int sumpos = 0, sumneg = 0;

    for (int i = 0; i < n; i++) {
        if (v[i] > 0) {
            numpos++;
            sumpos += v[i];
        } else if (v[i] < 0) {
            numneg++;
            sumneg += v[i];
        }
    }

    printf("numpos=%d & sumpos=%d\n", numpos, sumpos);
    printf("numneg=%d & sumneg=%d\n", numneg, sumneg);

    return 0;
}