#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};
struct Node* CreateNode(int n){
    struct Node* head=NULL;
    struct Node*temp=NULL;

    for(int i=0;i<n;i++){
        struct Node* newNode=malloc(sizeof(struct Node));
        printf("enter the node data");
        scanf("%d",&newNode->data);
        newNode->next=NULL;
        if(head==NULL){
            head=newNode;
            temp=newNode;
        }
        else{
            temp->next=newNode;      //connect the nodes
            temp=newNode;           //move the temp pointer to newNode

        }

    }
    return head;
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
    printf("enter the number of Nodes");
    scanf("%d",&n);
    struct Node* Root=CreateNode(n);
    printLinkedList(Root);
    
    

}