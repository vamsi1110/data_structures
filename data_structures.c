#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*insertfront(struct node*front,int val){
    struct node*temp=(struct node*)malloc(sizeof(struct node));
    temp->data=val;
    temp->next=front;
    front=temp;
    return front;
}
struct node*display(struct node*front){
    struct node*t1=front;
    while(t1!=NULL){
        printf("%d ",t1->data);
        t1=t1->next;
    }
    return front;
}
void main(){
    struct node*first=NULL;
    first=insertfront(first,10);
    first=insertfront(first,20);
    first=insertfront(first,30);
    display(first);
}
