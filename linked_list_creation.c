#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node * next;
};

int main()
{
    int n;
    printf("no.of linked list : ");
    scanf("%d",&n);

    struct node *head,*temp,*newnode;
    head = (struct node *)malloc(sizeof(struct node));

    printf("Enter 1st value in the linked list : ");
    scanf("%d",&head->data);

    temp = head;
    int i;
    for(i=1;i<n;i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        temp->next = newnode;

        printf("Enter %dth value of linked list : ",i+1);
        scanf("%d",&newnode->data);

        temp = temp->next;

    }
    temp->next =NULL;
    temp = head;
    i =0;
    while(temp!= NULL)
    {
        printf("value no %d : %d\n",i+1,temp->data);
        temp = temp->next;
        i++;
    }
    
    free(head);
    free(newnode);
    free(temp);

    return 0;
}

