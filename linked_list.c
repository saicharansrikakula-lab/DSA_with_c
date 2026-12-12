#include<stdio.h>
#include<stdlib.h>

struct node
{
    int a;
    struct node *next;

};
// struct node2
// {
//     int b = 8;
//     struct node * p;
// }n2;

int main()
{
    struct node * head;
    struct node * second;
    head = (struct node * )malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    head ->a = 1;
    head->next = second;

    second ->a = 12;
    second->next = NULL;
    printf("%d",head->a);
    printf("\n%d",second->a);
    printf("\n%p",head->next);
    printf("\n%p",second->next);
    return 0;


}