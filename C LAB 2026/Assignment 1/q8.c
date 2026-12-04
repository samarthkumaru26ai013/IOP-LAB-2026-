#include <stdio.h>

int main(void) {
    long total_seconds = 31558150L;
    long days = total_seconds / 86400L;
    long rem = total_seconds % 86400L;
    long hours = rem / 3600L;
    long minutes = (rem % 3600L) / 60L;

    printf("31558150 seconds = %ld days, %ld hours, %ld minutes\n", days, hours, minutes);
    return 0;
}
