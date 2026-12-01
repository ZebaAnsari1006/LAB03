#include <stdio.h>

struct book {
    int id;
    char title[50];
    char author[50];
    float price;
};

void readBook(struct book *b)
 {
    printf("Enter book id: ");
    scanf("%d", &b->id);

    printf("Enter title: ");
    scanf(" %[^\n]", b->title);

    printf("Enter author: ");
    scanf(" %[^\n]", b->author);
    printf("Enter price: ");


    scanf("%f", &b->price);
}

void displayBook(struct book b) {
    printf("\nBook ID : %d\n", b.id);
    printf("Title   : %s\n", b.title);
    printf("Author  : %s\n", b.author);
    printf("Price   : %.2f\n", b.price);

    
}

int main() {
    struct book b;
    readBook(&b);  displayBook(b);
    return 0;
}