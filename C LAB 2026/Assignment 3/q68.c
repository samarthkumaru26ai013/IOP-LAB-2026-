#include <stdio.h>
struct Book { char title[100]; char author[100]; float price; };
void show_book(struct Book b) {
    printf("Title: %s | Author: %s | Price: %.2f\n", b.title, b.author, b.price);
}
int main(void) {
    struct Book b;
    printf("Enter title: "); scanf(" %99[^\n]", b.title);
    printf("Enter author: "); scanf(" %99[^\n]", b.author);
    printf("Enter price: "); if (scanf("%f", &b.price) != 1) return 1;
    show_book(b); return 0;
}
