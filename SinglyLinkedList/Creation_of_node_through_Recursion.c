#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

struct Node* NodeCreation(int n){
    if(n==0){
        return NULL;
    }
    struct Node* newNode;
    newNode=malloc(sizeof(struct Node));
    if(newNode==NULL){
        return NULL;
    }
    newNode->next=NULL;
    printf("enter the node data : ");
    scanf("%d",&newNode->data);
    newNode->next=NodeCreation(n-1);
    return newNode;
}
void printLinkedList(struct Node* head){
    struct Node *curr;
    curr=head;
    while(curr!=NULL){
        printf("%d->",curr->data);
        curr=curr->next;

    }
    printf("NULL");
}
int main(){
    int n;
    printf("enter the number of nodes : ");
    scanf("%d",&n);
    struct Node* head=NodeCreation(n);
    printLinkedList(head);
    return 0;

}