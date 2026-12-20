#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node * next;
};

int main()
{
    struct node * head,*temp,*newnode,*del;
    int length = 1;

    head = (struct node * )malloc(sizeof(struct node));
    temp = head;

    // CREATION

    int n,k;
    printf("Enter number of linked list wanted : ");
    scanf("%d",&n);
    printf("Enter the value at 1st position : ");
    scanf("%d",&head->data);
    int i;
    for(i=0;i<(n-1);i++)
    {
        newnode = (struct node * )malloc(sizeof(struct node));
        temp->next = newnode;
        temp = temp ->next;
        printf("Enter the value at %dth position : ",i+2);
        scanf("%d",&temp->data);
    }
    temp->next = NULL;


    //TRAVERSAL

    temp = head;
    newnode = NULL;
    while((temp->next)!= NULL)
    {
        temp = temp->next;
        //printf("jhi");
        length++;
    }
    //printf("ko");
    printf("Length of linked list : %d\n",length);


    //DELETION

    int pos,value;
    printf("Enter the position wanted to delete : ");
    scanf("%d",&pos);
    //printf("Enter the value : ");
    //scanf("%d",&value);
    temp = head;
    newnode = NULL;
    if(pos>length || pos < 1)
    {
        printf("INVALID POSITION !!");
    }
    else if(pos == 1)
    {
        del = head;
        head = temp->next;
        free(del);
        length--;
        printf("DELETION DONE!!");
    }
    else
    {
        for(i=0;i<(pos-2);i++)
        {
            temp = temp->next;

        }
        del = temp->next;
        temp->next = del->next;
        del->next = NULL;
        free(del);
        printf("\nDELETION DONE !!");
        length--;

    }

    printf("\nUpdated linked list : \n");
    temp = head;
    i = 0;
    while(temp!= NULL)
    {
        printf("Value at %dth position : %d\n",i+1,temp->data);
        temp = temp->next;
        i++;
    }


    return 0;




}