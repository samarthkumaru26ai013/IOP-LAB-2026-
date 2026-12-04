#include <stdio.h>
int main(void) {
    int n, roll; char name[80]; float marks;
    printf("Enter number of students: "); if (scanf("%d", &n) != 1 || n <= 0) return 1;
    FILE *fp = fopen("SVNITSTUDENT.JAVA", "w");
    if (!fp) { perror("File error"); return 1; }
    for (int i = 0; i < n; i++) {
        printf("Roll Name Marks: "); scanf("%d %79s %f", &roll, name, &marks);
        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }
    fclose(fp);
    printf("Saved to SVNITSTUDENT.JAVA\n"); return 0;
}
