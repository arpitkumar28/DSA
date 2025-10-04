#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node*link;
    
};

int main()          
{
    struct Node*newnode= NULL;
    struct Node* ptr= NULL;
    struct Node* start= NULL;

    for(int i=0;i<5;i++)
    {
        
if (start==NULL)
{
    newnode=(struct Node*)malloc(sizeof(struct Node));
    printf("Enter the file");
    scanf("%d",&(newnode->data));
    start = newnode;
    newnode->link=NULL;
}
else
   {
     newnode=(struct Node*)malloc(sizeof(struct Node));
    printf("Enter the file");
    scanf("%d",&(newnode->data));
    ptr = start;
    newnode->link=ptr;
   }
}
return 0;
}