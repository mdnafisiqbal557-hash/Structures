#include<stdio.h>
#include<string.h>
typedef struct cricketer{
    char name[30];
    int age;
    int no_of_matches;
    float average;
}cricketer;

int main(){
    cricketer arr[3];
    for(int i=0;i<3;i++){
        printf("Name: ");
        fgets(arr[i].name,sizeof(arr[i].name),stdin);
        arr[i].name[strcspn(arr[i].name, "\n")]='\0';

        printf("Age: ");
        scanf("%d",&arr[i].age);
        getchar();
        printf("Number of Matches: ");
        scanf("%d",&arr[i].no_of_matches);
        getchar(); 

        printf("Average: ");
        scanf("%f",&arr[i].average);
        getchar();

        printf("\n");
    }
    for(int i=0;i<3;i++){
        printf("Cricketer %d:\n", i+1);
        printf("Name: %s\n", arr[i].name);
        printf("Age: %d\n", arr[i].age);
        printf("Number of Matches: %d\n", arr[i].no_of_matches);
        printf("Average: %.2f\n", arr[i].average);
        printf("\n");
    }
    return 0;
}