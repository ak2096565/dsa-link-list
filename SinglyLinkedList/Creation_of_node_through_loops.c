#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};


//Creating Single  Node 

struct Node* SingleNode(int value){
    struct Node* newNode=malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;
    return newNode;

}
//Creating Full Link-List

struct Node* CreateNode(int n){
    struct Node* head=NULL;
    struct Node*temp=NULL;

    for(int i=0;i<n;i++){
        struct Node* newNode=malloc(sizeof(struct Node));
        printf("enter the node data : ");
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
// insertion at begining 

struct Node* InsertAtBeginig(struct Node* head,int value){
   
    struct Node* newNode=SingleNode(value);
    newNode->next=head;
    head=newNode;
    return head;
}

//insertion  at end

struct Node* InsertAtEnd(struct Node* head,int value){
    struct Node* temp=head;
    struct Node* newNode=SingleNode(value);
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    return head;
    
}
//  insertion at sepcific position
struct Node* InsertAtSpecPosition(struct Node* head){
    struct Node*temp=head;
    int value;
    int position;
    printf("\nenter the value you have to insert : ");
    scanf("%d",&value);
    printf("\nenter the position you want to insert : ");
    scanf("%d",&position);
    if(position==1){
        head=InsertAtBeginig(head,value);
        return head;
    }
    for(int i=1;i<position-1 && temp->next!=NULL;i++){
        temp=temp->next;
    }
    if(temp->next==NULL){
        head=InsertAtEnd(head,value);
        return head;
    }
    struct Node*newNode=SingleNode(value);
    newNode->next=temp->next;
    temp->next=newNode;
    return head;

}
//Deletion of node from begining 

struct Node* DeleteFromBeg(struct Node* head){
    struct Node*temp=head;
    head=head->next;
    free(temp);
    return head;
}
//Deletion of Node form ending

struct Node* DeleteFromEnd(struct Node* head){
    if(head==NULL){
        return head;
    }
    struct Node* curr=head;
    struct Node* temp;
    while(curr->next->next!=NULL){
        curr=curr->next;    
    }
    temp=curr->next;
    curr->next=NULL;
    free(temp);
    return head;

}
// Deletion of node form Specific position

struct Node* DeletionFromSpecific(struct Node* head){
    struct Node* curr=head;
    struct Node*temp;
    int n;
    printf("\nenter the position of node you want to delete : ");
    scanf("%d",&n);
    if(n==1){
        head=DeleteFromBeg(head);
        return head;
    }
    if(curr->next->next==NULL){
        head=DeleteFromEnd(head);
        return head;
    }
    for(int i=1;i<n-1;i++){
        curr=curr->next;
    }
    temp=curr->next;
    curr->next=temp->next;
    free(temp);
    return head;
}




// For Printing Link_list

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
    printf("enter the number of Nodes : ");
    scanf("%d",&n);
    struct Node* Root=CreateNode(n);
    printLinkedList(Root);
    Root=InsertAtSpecPosition(Root);
    printLinkedList(Root);
    Root=DeletionFromSpecific(Root);
    printLinkedList(Root);
}