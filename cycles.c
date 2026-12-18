#include <math.h>
#include <stdio.h>

int main(void) {
    double total = 0.0;
    puts("Enter three cycle times in seconds (0.001 to 3600):");
    for (int i = 0; i < 3; ++i) {
        double seconds;
        if (scanf("%lf", &seconds) != 1 || !isfinite(seconds) ||
            seconds < 0.001 || seconds > 3600.0) {
            fputs("Invalid cycle duration.\n", stderr);
            return 1;
        }
        total += seconds;
    }
    const double mean = total / 3.0;
    printf("Mean: %.2f s/cycle\nRate: %.2f cycles/min\n", mean, 60.0 / mean);
    return 0;
}
