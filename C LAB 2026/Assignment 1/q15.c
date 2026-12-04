#include <stdio.h>

int main(void) {
    float m[5], total = 0.0f, pct;
    printf("Enter marks of 5 subjects: ");
    for (int i = 0; i < 5; i++) {
        if (scanf("%f", &m[i]) != 1) return 1;
        total += m[i];
    }

    pct = total / 5.0f;
    if (pct >= 60.0f)
        printf("First Division (%.2f%%)\n", pct);
    else if (pct >= 50.0f)
        printf("Second Division (%.2f%%)\n", pct);
    else if (pct >= 40.0f)
        printf("Third Division (%.2f%%)\n", pct);
    else
        printf("Fail (%.2f%%)\n", pct);
    return 0;
}
