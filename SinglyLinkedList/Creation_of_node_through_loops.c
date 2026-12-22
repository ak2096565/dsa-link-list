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

struct Node* InsertAtBeginig(struct Node* head, int value){
    struct Node* newNode=SingleNode(value);
    newNode->next=head;
    head=newNode;
    return head;
}

//insertion  at end

struct Node* InsertAtEnd(struct Node* head, int value){
    struct Node* temp=head;
    struct Node* newNode=SingleNode(value);
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    return head;
    
}
//  insertion at sepcific position
struct Node* InsertAtSpecPosition(struct Node* head, int value,int position){
    struct Node*temp=head;
    struct Node*newNode=SingleNode(value);
    for(int i=1;i<position-1;i++){
        temp=temp->next;
    }
    newNode->next=temp->next;
    temp->next=newNode;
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
    struct Node* b=InsertAtEnd(Root, 60);
    printf("\n");
    printLinkedList(b);
    struct Node* c=InsertAtSpecPosition(Root,23,3);
    printLinkedList(Root);

}