#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node * next;
};

int main()
{
    struct node *head,*newnode,*temp;

    head = (struct node *)malloc(sizeof(struct node));
    temp = head;
    int n;
    printf("Enter number of linked list wanted : ");
    scanf("%d",&n);
    printf("Enter the value in 1st linked list : ");
    scanf("%d",&temp->data);
    int i;
    for(i=1;i<n;i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter the value in %dth linked list : ",i+1);
        scanf("%d",&newnode->data);
        temp->next = newnode;
        temp = temp->next;

    }
    temp->next = NULL;

    i = 1;
    temp = head;
    while(temp!=NULL)
    {
        printf("ADDRESS OF %dTH LINKED LIST : ",i);
        printf("%p\n",temp);
        temp = temp->next;
        i++;
    }


    free(head);
    free(newnode);
    free(temp);

    return 0;
}