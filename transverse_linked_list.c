#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node * head;
    struct node * second;
    struct node * temp;

    head = (struct node *)malloc(sizeof(struct node));
    second = (struct node *)malloc(sizeof(struct node));
    //third = malloc(sizeof(struct node));

    temp = head;

    head->data = 10;
    head->next = second;
    second->data = 20;
    second->next = NULL;
    // TRANSVERSAL
    while(temp!=NULL)
    {
        printf("%d\n",temp->data);
        temp = temp->next;
    }




}