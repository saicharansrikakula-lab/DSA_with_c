#include<stdio.h>

int main()
{
    int arr[5] = {1,17,-3,-7,6};
    int *p;
    int b = 5;
    p = &b;
    printf("Address of b : %p",p);
    printf("\nAddress of b : %p",&b);
    printf("\nValue of b : %d",*p);
    int *q;
    q = arr;
    printf("\nArr : %p\n&Arr: %p",arr,&arr);
    printf("\nArray values : ");
    for(int i = 0;i<5;i++)
    {
        printf("%d\n",*(q+i));     // arr++ is not valid because &arr is complete array address 
    }
    printf("\nArray values : ");
    for(int i = 0;i<5;i++)
    {
        printf("%d\n",*(&q[i]));     // &arr[0] is the address of arr[0]  and q[i] = q+i
    }
}