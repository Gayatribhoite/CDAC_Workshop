#include<stdio.h>

struct person
{
    char name[100];
    char address[100];
    int age;
    
    
};
void accept(struct person * p1);
void accept(struct person * p1)
{
    printf("Enter person name: ");
    scanf("%s",p1->name);
    do
    {
    printf("Enter person age: ");
    scanf("%d",&p1->age);
    if(p1->age<=0)
    printf("Invalid age");
    }
    while(p1->age<=0);
    printf("Enter person address: ");
    scanf("%s",p1->address);
}

void display(struct person p1);
void display(struct person p1)
{
    printf("\n About Person \n");
    printf("\n Person Name = %s",p1.name);
    printf("\n Person Age = %d",p1.age);
    printf("\n Person Address = %s",p1.address);
}


int main()
{
    struct person p1;
    accept(&p1);
    display(p1);
    return 0;
}