#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node * next;
};

int main()
{
    struct node * head,*temp,*newnode;
    head = (struct node * )malloc(sizeof(struct node));
    newnode = NULL;
    temp = head;
    int n;
    printf("Enter number of linked list wanted : ");
    scanf("%d",&n);
    int req = n - 1;
    int count = 0;

    //LINKED LIST CREATION
    while(count <= req)
    {
        printf("Enter the data in %d th linked list : ",count+1);
        scanf("%d",&temp->data);
        newnode = (struct node * )malloc(sizeof(struct node));
        temp->next = newnode;
        temp = newnode;
       // printf("\nhi\n");
        count++;

        
    }


    //TRAVESRSAL
    count = 0;
    temp = head;
    while((temp->next)!=NULL)
    {
        printf("value at %d th position : ",count+1);
        printf("%d\n",temp->data);
        temp = temp->next;
        count++;

    }
    

    //Insertion
    newnode = NULL;
    temp = head;
    newnode = (struct node * )malloc(sizeof(struct node));
    int value,pos;
    // head->next = newnode;
    printf("Enter the position to be entered : ");
    scanf("%d",&pos);
    printf("Enter the value : ");
    scanf("%d",&value);
    int i =1;
    for(i=1;i<(pos-1);i++)
    {
        temp = temp->next;
        
    }
    newnode->next = temp->next;
    //printf("hi");
    temp->next = newnode;
    newnode->data = value;

    
    count = 0;
    temp = head;
    while((temp->next)!=NULL)
    {
        printf("value at %d th position : ",count+1);
        printf("%d\n",temp->data);
        temp = temp->next;
        count++;

    }

    printf("Length of linked list : %d",count);
    free(head);
    free(temp);
    free(newnode);


    




    

    return 0;

}