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
    newnode->link=NULL;
    start = newnode;
    ptr=start;
}
else
   { ptr=start;
    while(ptr->link!=NULL)
    {
        ptr=ptr->link;
    }
     newnode=(struct Node*)malloc(sizeof(struct Node));
    printf("Enter the file");
    scanf("%d",&(newnode->data));
    newnode->link=ptr->link;
    ptr->link=newnode;

   }
}
ptr=start;
for(int i=0;i<5;i++){
printf("%d\n",ptr->data);
printf("%d\n",ptr->link);

}
return 0;
}