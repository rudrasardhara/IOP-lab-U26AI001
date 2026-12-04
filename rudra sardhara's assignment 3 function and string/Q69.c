#include <stdio.h>
struct Book {
    char title[100];
    char author[50];
    int pages;
    float price;
};
void readBook(struct Book *b) {
    printf("Enter book title: ");
    scanf(" %[^\n]", b->title); 
    printf("Enter book author: ");
    scanf(" %[^\n]", b->author);
    printf("Enter number of pages: ");
    scanf("%d", &b->pages);
    printf("Enter book price: ");
    scanf("%f", &b->price);
}
void displayBook(struct Book *b) {
    printf("\nBook Information\n");
    printf("Title:  %s\n", b->title);
    printf("Author: %s\n", b->author);
    printf("Pages:  %d\n", b->pages);
    printf("Price:  %.2f\n", b->price);
}
int main() {
    struct Book myBook;
    readBook(&myBook);
    displayBook(&myBook);
    return 0;
}