#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define size 5
int a[size],ele,tos=-1;

void push()
{
    if(tos==size-1)
      printf("enter the element to be pushed\n");
    else
    {
        printf("Enter the element to be pushed \n");
        scanf("%d",&ele);
        a[++tos]=ele;
    }
}

void pop() 
{
    if (tos<0)
    {
        printf("popped element is %d \n",ele);
    }
}

void display()
{
    int i;
    if (tos<0)
    {
        printf("stack is empty \n");
    }
    else
    {
        printf("stack element are:\n");
        for ( i = tos; i >= 0; i--)
        {
            printf("%d\t",a[i]);
        }
    }
}

void main()
{
    int choice;
    int clrscr();
    while (1)
    {
        printf("\nMENU\n1.PUSH\n2.POP\n3.DISPLAY\n4.exit\n");
        printf("please enter the choice:\n");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            push();
            break;

        case 2:
            pop();
            break;
        
        case 3:
            display();
            break;

        case 4:
            exit(0);
            break;
        default:
            printf("Invalid choice\n");
            break;
        }
    }
}