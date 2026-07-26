#include <stdio.h>

int main(void) {
    int n;

    scanf("%d", &n);

    for (int testCase = 0; testCase < n; testCase++) {
        int f;
        long long total = 0;

        scanf("%d", &f);

<<<<<<< HEAD
=======
            long long animals;
            long long eco;

<<<<<<< HEAD
            /* Hint: input field widths must agree with storage widths. */
            scanf("%d %d %d", &size, &animals, &eco);

            total += size * eco;
=======
            scanf("%lld %lld %lld", &size, &animals, &eco);

            /* Hint: also test a case containing more than one farm. */
            total = calculateBonus(size, animals, eco);
>>>>>>> origin/chang/name
        }

        printf("%lld\n", total);
    }

    return 0;
}
