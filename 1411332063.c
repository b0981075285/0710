#include <stdio.h>

int main(void) {
    int n;

    scanf("%d", &n);

    for (int testCase = 0; testCase < n; testCase++) {
        int f;
        long long  total = 0;

        scanf("%d", &f);

        for (int i = 0; i < f; i++) {
            double  size;
            long long  animals;
            long long  eco;

            /* Hint: input field widths must agree with storage widths. */
            scanf("%lf %lld %lld", &size, &animals, &eco);
            size=size/(double)animals;//計算途中會產生小數點，將size變數改用double處理ㄡ

            
            total += (double)size * (double)eco * (double)animals;
            
        }

        printf("%lld\n", total);
    }

    return 0;
}
