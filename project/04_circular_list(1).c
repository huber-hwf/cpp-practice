#include<stdio.h>
#include<stdlib.h>

#define OK 1
#define ERROR 0
#define TRUE 1
#define FALSE 0

typedef int Status;
typedef int ElemType;

typedef struct Node{
    ElemType data;
    struct Node *next;
}Node, *LinkList;

typedef struct{
    LinkList rear;
    int length;
}CircularList;

Status InitList(CircularList *L){
    if(L==NULL){
        return ERROR;
    }
    L->rear=NULL;
    L->length=0;
    return OK;
}

void DestoryList(CircularList *L){
    LinkList p;
    LinkList q;
    if(L->rear!=NULL){
        p=L->rear->next;
        L->rear=NULL;
        while(p!=NULL){
            q=p->next;
            free(p);
            p=q;
        }
    }
    L->rear=NULL;
    L->length=0;
}

Status ListInsert(CircularList *L, int i, ElemType e){
    Node* p;
    Node* pre;
    int j;
    if(L==NULL||i<1||i>L->length-1) 
        return ERROR;
    p=(Node*  )malloc(sizeof(Node));
    if(!p) return ERROR;
    p->data=e;
    if(L->length==0){
        p->next=p;
        L->rear=p;
    }else if(i==1){
        p->next=L->rear->next;
        L->rear->next=p;
    }else if(i==L->length+1){
        p->next=L->rear->next;
        L->rear->next=p;
        L->rear=p;
    }else{
        pre=L->rear->next;
        for(j=1; j<i-1; j++){
            pre=pre->next;
        }
        p->next=pre->next;
        pre->next=p;
    }
    ++L->length;
    return OK;
}

Status ListDelete(CircularList *L, int i, ElemType *e){
    Node* p;
    Node* prev;
    int j;
    if(L==NULL||e==NULL||i<1||i>L->length){
        return ERROR;
    }
    if(L->length==1){
        p=L->rear;
        L->rear-NULL;
    }else if(i==1){
        p=L->rear->next;
        L->rear->next=p->next;
    }else{
        prev=L->rear->next;
        for(j=1; j<i-1; j++){
            prev=prev->next;
        }
        p=prev->next;
        prev->next=p->next;
        if(prev==L->rear){
            L->rear=prev;
        }
    }
    *e=p->data;
    free(p);
    --L->length;
    return OK;
}