#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*front=NULL;
struct node*rear=NULL;
void enqueuerear(int data){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
    if(rear==NULL&&front==NULL){
        rear=front=newnode;
    }
    else{
        rear->next=newnode;
        rear=newnode;


    }
}
void dequeuefront(){
    struct node*ptr=front;
    if(rear==NULL&&front==NULL){
        printf("underflow");
    }
    else if(rear==front){
        printf("%d",front->data);
        rear=front=NULL;
    }
    else{
        printf("%d",front->data);
        front=front->next;
        ptr->next=NULL;
        free(ptr);
    }
}
void display(){
    struct node*ptr=front;
    while(ptr!=NULL){
        printf("%d",front->data);
        ptr=ptr->next;
    }
}
void main(){
    enqueuerear(6);
    enqueuerear(7);
    dequeuefront(8);
    display();
}