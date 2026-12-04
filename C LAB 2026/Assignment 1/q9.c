#include <stdio.h>

int main(void) {
    int hr, min, sec;
    long total_sec;
    printf("Enter hours, minutes, and seconds: ");
    if (scanf("%d %d %d", &hr, &min, &sec) != 3) return 1;

    total_sec = (long)hr * 3600L + (long)min * 60L + sec;
    printf("Total seconds = %ld\n", total_sec);
    return 0;
}
