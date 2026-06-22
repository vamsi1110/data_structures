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
struct node*inesrtrare(struct node*front,int val){
	struct node*t1,*t2,*temp=(struct node*)malloc(sizeof(struct node));
	temp->data=val;
	i(front==NULL){
		temp->next=front;
		front=temp;
	}
	else{
		t1=front;
		while(t1->next!=NULL){
			t1=t1->next;
		}
		t1->next=temp;
		temp->next=NULL;
	}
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
    printf("\n");
    first=inesrtrare(first,40);
    display(first);
    printf("\n");
}
