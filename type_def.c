// #include<stdio.h>
// #include<string.h>
// typedef float real_number;
// typedef int Integer;

// int main(){
//     real_number x=2.5; // real_number = float
//     printf("%f\n",x);

//     Integer y=100; // Integer = int
//     printf("%d",y);

//     return 0;
// }

#include<stdio.h>
#include<string.h>

typedef struct book{
    int book_id;
    char title[100];
    char author[50];
    float price;
}book;

int main(){
    book a;
    a.book_id = 123;
    printf("Book id: %d\n",a.book_id);

    return 0;
}