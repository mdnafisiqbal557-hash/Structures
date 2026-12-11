#include<stdio.h>
#include<string.h>
struct product {
    int product_id;
    char name[50];
    float price;
};
void add_product(struct product *p){
    printf("Enter product ID: ");
    scanf("%d",&p->product_id);
    getchar();

    printf("Enter product name: ");
    fgets(p->name,sizeof(p->name),stdin);
    p->name[strcspn(p->name, "\n")]='\0';

    printf("Enter product price: ");
    scanf("%f",&p->price);
}
void display_product(struct product p){
    printf("\nProduct details: \n");
    printf("ID: %d\n",p.product_id);
    printf("Name: %s\n",p.name);
    printf("Price: %f\n",p.price);
}
int main(){
    struct product p;
    add_product(&p);
    display_product(p);
}