#include <stdio.h>
#include <string.h>

struct Book {
    int bookid;
    char title[100];
    char author[100];
    int price;
};

void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void input(struct Book *b, int bookNum) {
    printf("Enter BookId for Book %d:\n", bookNum);
    scanf("%d", &b->bookid);
    clearBuffer();

    printf("Enter Book Title for Book %d:\n", bookNum);
    fgets(b->title, sizeof(b->title), stdin);
    b->title[strcspn(b->title, "\n")] = '\0';

    printf("Enter Author of the Book for Book %d:\n", bookNum);
    fgets(b->author, sizeof(b->author), stdin);
    b->author[strcspn(b->author, "\n")] = '\0';

    printf("Enter the price of Book for Book %d:\n", bookNum);
    scanf("%d", &b->price);
    clearBuffer();
}

void display(const struct Book *b) {
    printf("*******BOOK DETAILS********\n");
    printf("Your BookId is: %d\n", b->bookid);
    printf("Your Book Title is: %s\n", b->title);
    printf("Your Book Author is: %s\n", b->author);
    printf("Your Book price is: %d\n", b->price);
}

int main() {
    struct Book b1, b2;

    input(&b1, 1);
    display(&b1);
    input(&b2, 2);
    display(&b2);

    return 0;
}