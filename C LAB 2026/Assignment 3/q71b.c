#include <stdio.h>
struct Student { char name[80]; int marks; };
void print_above_500(struct Student st[], int n) {
    for (int i = 0; i < n; i++)
        if (st[i].marks > 500) printf("Name: %s | Marks: %d\n", st[i].name, st[i].marks);
}
int main(void) {
    struct Student st[10];
    for (int i = 0; i < 10; i++) {
        printf("Student %d name and marks: ", i + 1);
        if (scanf("%79s %d", st[i].name, &st[i].marks) != 2) return 1;
    }
    print_above_500(st, 10); return 0;
}
