#include <stdio.h>

void stats(const int *arr, int n, int *min, int *max, double *avg)
{
    /* TODO: 여기를 직접 완성하세요 */
}

/* ---- 아래는 테스트라서 고치지 않아도 됩니다 ---- */
static int check(const int *arr, int n, int emin, int emax, double eavg)
{
    int min = -9999, max = -9999;
    double avg = -9999.0;
    stats(arr, n, &min, &max, &avg);
    double diff = avg - eavg;
    int ok = min == emin && max == emax && diff < 1e-9 && diff > -1e-9;
    printf("%s  min=%d max=%d avg=%.2f  (정답 %d %d %.2f)\n",
           ok ? "통과" : "실패", min, max, avg, emin, emax, eavg);
    return ok;
}

int main(void)
{
    int a[] = {3, 1, 4, 1, 5};
    int b[] = {-7, -2, -9};
    int c[] = {42};
    int d[] = {1, 2};
    int pass = 0;
    pass += check(a, 5, 1, 5, 2.8);
    pass += check(b, 3, -9, -2, -6.0);
    pass += check(c, 1, 42, 42, 42.0);
    pass += check(d, 2, 1, 2, 1.5);
    printf("%d / 4 통과\n", pass);
    return pass == 4 ? 0 : 1;
}
