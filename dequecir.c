#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*prev;
    struct node*next;
};
struct node*front=NULL;
struct node*rear=NULL;
void enqueuerear(int data){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->prev=NULL;
    newnode->next=NULL;
    if(rear==NULL&&front==NULL){
        rear=front=newnode;
        front->next=front;
        front->prev=front;
    }
    else{
        rear->next=newnode;
        newnode->prev=rear;
        rear=newnode;
        rear->next=front;
        front->prev=rear;
    } 
}
void enqueuefront(int data){
     struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->prev=NULL;
    newnode->next=NULL;
    if(rear==NULL&&front==NULL){
        rear=front=newnode;
        front->prev=front;
        front->next=front;
    }
    else{
        front->prev=newnode;
        newnode->next=front;
        front=newnode;
        front->prev=rear;
        rear->next=front
    }
    
}
void dequeuerear(){
    if(rear==NULL&&front==NULL){
        printf("overflow");
        }
    else if(rear==front){
        struct node*ptr=rear;
        printf("%d",rear->data);
        rear=front=NULL;
        free(ptr);
    }
    else{
        printf("%d",rear->data);
        rear=rear->prev;
        rear->next=front;
        front->prev=rear;
        free(ptr);
    }
}

void dequeuefront(){
    if(rear==NULL&&front==NULL){
        printf("overflow");
        }
    else if(rear==front){
        struct node*ptr=front;
        printf("%d",front->data);
        rear=front=NULL;
        free(ptr);
    }
    else{
        printf("%d",front->data);
        front=front->next;
        front->prev=rear;
        rear->next=front;
        free(ptr);
    }
}
void display(){
    if(rear==NULL&&front==NULL){
        printf("empty");
    }
    else{
        while(rear!=front){
            printf("%d",front->data);
            front=front->next;
        }
        printf("%d",front->data);
    }

}
void main(){
    enqueuerear(6);
    enqueuefront(8);
    dequeuerear();
    dequeuefront();
    display();
}