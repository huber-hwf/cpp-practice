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

