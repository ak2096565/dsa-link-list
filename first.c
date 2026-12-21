#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};
int main(){
    struct Node *first,*second,*third,*forth,*fifth;
    first=malloc(sizeof(struct Node));
    second=malloc(sizeof(struct Node));
    third=malloc(sizeof(struct Node));
    forth=malloc(sizeof(struct Node));
    fifth=malloc(sizeof(struct Node));

    first->data=10;
    second->data=20;
    third->data=30;
    forth->data=40;
    fifth->data=50;

    first->next=second;
    second->next=third;
    third->next=forth;
    forth->next=fifth;
    fifth->next=NULL;

    struct Node *head;
    head=first;

    struct Node *curr;
    curr=head;

    while(curr){
        printf("%d ",curr->data);
        curr=curr->next;
    }



}