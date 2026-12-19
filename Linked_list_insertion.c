#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node * next;
};

int main()
{
    struct node * head;
    struct node * first[3];
    head = (struct node *)(malloc(sizeof(struct node)));
    struct node * temp;
    temp = head;
    //head->data = 10;
    // INITIALIZATION OF linked list
    int i = 0;
    for(i=0;i<3;i++)
    {
        first[i] = (struct node *)(malloc(sizeof(struct node)));
        if(temp->next == NULL)
        {
            temp->next = first[i];
        }
        printf("Enter %dth value : ",i+1);
        scanf("%d",&temp->data);
        
        temp = first[i];

    }
    temp->next = NULL;
    printf("Enter %dth value : ",i+1);
    scanf("%d",&temp->data);


    temp = head;
    int pos,value;


    //INSSERTING AT FIRST POSITION
    struct node * newnode;
    newnode = (struct node *)(malloc(sizeof(struct node)));
    head = newnode;
    printf("Enter the value to be inserted at 1st position : ");
    scanf("%d",&newnode->data);
    newnode->next = temp; 






    // INSERTING AT SECOND POSITION;

  /*struct node * newnode;
    newnode = (struct node *)(malloc(sizeof(struct node)));
    newnode->next = first[0];
    printf("Enter the value to be inserted at 1st position : ");
    scanf("%d",&newnode->data);
    head->next = newnode;
  
    printf("Insertion at first postion done");*/

    
    
    return 0;
}