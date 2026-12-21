#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};
int main(){
    int arr[]={24,80,65,45,30,60};
    struct Node *head,*curr,*newNode;
    head=malloc(sizeof(struct Node));
    head->data=arr[0];
    head->next=NULL;
    curr=head;
    
      
    for(int i=1;i<6;i++){
        newNode=malloc(sizeof(struct Node));
        newNode->data=arr[i];
        curr->next=newNode;
        curr=newNode;
        
    }
    curr->next=NULL;
    curr=head;
    while(curr){
        printf("%d->",curr->data);
        curr=curr->next;
    } 
}