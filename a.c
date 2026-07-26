#include <stdio.h>

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1)
        return 0;

    for (int testCase = 0; testCase < n; testCase++)
    {
        int f;
        long long total = 0;

        if (scanf("%d", &f) != 1)
            continue;

        for (int i = 0; i < f; i++)
        {
            long long size;
            long long animals;
            long long eco;

            // 必須使用 %lld 才能正確讀取 long long 變數
            if (scanf("%lld %lld %lld", &size, &animals, &eco) == 3)
            {
                total += size * eco;
            }
        }

        printf("%lld\n", total);
    }

    return 0;
}