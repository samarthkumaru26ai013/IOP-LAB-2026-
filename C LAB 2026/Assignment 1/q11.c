#include <stdio.h>

int main(void) {
    long total_sec;
    printf("Enter total seconds: ");
    if (scanf("%ld", &total_sec) != 1) return 1;

    long hr = total_sec / 3600L;
    long min = (total_sec % 3600L) / 60L;
    long sec = total_sec % 60L;

    printf("Time = %02ld:%02ld:%02ld\n", hr, min, sec);
    return 0;
}
