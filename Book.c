
#include <stdio.h>
#include <string.h>

struct Book
{
    int bookid;
    char title[100];
    char author[100];
    int price;
};

int main()
{
    struct Book b1, b2;

    printf("Enter Book ID for Book 1: ");
    scanf("%d", &b1.bookid);
    getchar();

    printf("Enter Book Title: ");
    fgets(b1.title, 100, stdin);
    b1.title[strcspn(b1.title, "\n")] = '\0';

    printf("Enter Author Name: ");
    fgets(b1.author, 100, stdin);
    b1.author[strcspn(b1.author, "\n")] = '\0';

    printf("Enter Book Price: ");
    scanf("%d", &b1.price);

    getchar();

    printf("\nEnter Book ID for Book 2: ");
    scanf("%d", &b2.bookid);
    getchar();

    printf("Enter Book Title: ");
    fgets(b2.title, 100, stdin);
    b2.title[strcspn(b2.title, "\n")] = '\0';

    printf("Enter Author Name: ");
    fgets(b2.author, 100, stdin);
    b2.author[strcspn(b2.author, "\n")] = '\0';

    printf("Enter Book Price: ");
    scanf("%d", &b2.price);

    printf("\n******* BOOK DETAILS *******\n");

    printf("\nBook ID: %d", b1.bookid);
    printf("\nBook Title: %s", b1.title);
    printf("\nAuthor: %s", b1.author);
    printf("\nPrice: %d\n", b1.price);

    printf("\nBook ID: %d", b2.bookid);
    printf("\nBook Title: %s", b2.title);
    printf("\nAuthor: %s", b2.author);
    printf("\nPrice: %d\n", b2.price);

    return 0;
}
