#include<stdio.h>
#include<stdlib.h>

struct node 
{
    int data;
    struct node * next;
};

//struct node * head;

int main()
{
    struct node *head,*prevnode,*curnode,*nextnode,*temp,*newnode;
    head = (struct node *)malloc(sizeof(struct node));
    temp = head;
    int i = 0,n;
    printf("Enter no.of linked list wanted : ");
    scanf("%d",&n);

    printf("Enter 1st number in the linked list : ");
    scanf("%d",&temp->data);


    for(i=1;i<n;i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter value in %dth linked list : ",i+1);
        scanf("%d",&newnode->data);
        temp->next = newnode;
        temp = temp->next;
    }
    temp->next = NULL;

    i=1;
    temp = head;
    printf("ORIGINAL LINKED LIST : \n");

    while(temp!=NULL)
    {
        printf("Value in %dth linked list : %d\n",i,temp->data);
        temp = temp->next;
        i++;

    }



    //REVERSAL
    temp = head;
    prevnode = NULL;
    curnode = head;
    nextnode = head;

    while(nextnode!=NULL)
    {
        //printf("hi");
        nextnode = curnode->next;
        curnode->next = prevnode;
        prevnode = curnode;
        curnode = nextnode;
    }
    head = prevnode;

    temp = head;
    printf("REVERSED LINKED LIST : \n");
    i=1;

    while(temp!=NULL)
    {
        printf("VALUE in %dth linked list : %d\n",i,temp->data);
        i++;
        temp = temp->next;
    }

    temp = head;
    while(temp!=NULL)
    {
        nextnode = temp->next;
        free(temp);
        temp = nextnode;
    }

    return 0;

}