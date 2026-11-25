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
    struct Node* next;
}Node, *LinkList;

Status InitList(LinkList *L){
    if(L==NULL){
        return ERROR;
    }
    *L=(LinkList)malloc(sizeof(Node));
    if(*L==NULL){
        return ERROR;
    }
    (*L)->data=0;
    (*L)->next=NULL;
    return OK;
}

Status ListEmpty(LinkList L){
    if(L==NULL){
        return TRUE;
    }
    return (L->next==NULL)?TRUE:FALSE;
}

Status ClearList(LinkList L){
    LinkList p, q;
    if(L==NULL) return ERROR;
    p=L->next;
    while(p!=NULL){
        q=p;
        p=p->next;
        free(q);
    }
    L->next=NULL;
    return OK;
}

Status GetElem(LinkList L, int i, ElemType *e){
    LinkList p;
    int j;
    if(L==NULL||e==NULL||i<1) {
        return ERROR;
    }
    p=L->next;
    j=1;
    while(p!=NULL&&j<i){
        p=p->next;
        j++;
    }
    if(p==NULL) return ERROR;
    *e=p->data;
    return OK;
}

int LocateElem(LinkList L, ElemType e){
    LinkList p;
    int j=1;
    if(L==NULL) return ERROR;
    p=L->next;
    while(p!=NULL){
        if(p->data==e) return j;
        p=p->next;
        ++j;
    }
    return 0;
}

Status ListInsert(LinkList *L, int i, ElemType e){
    LinkList p, s;
    int j;
    if(L==NULL||*L==NULL||i<1) return ERROR;
    p=*L;
    j=1;
    while(p!=NULL&&j<i){
        p=p->next;
        j++;
    }
    if(p==NULL) return ERROR;
    s=(LinkList)malloc(sizeof(Node));
    if(s==NULL) return ERROR;
    s->data=e;
    s->next=p->next;
    p->next=s;
    return OK;
}

Status ListDelete(LinkList *L, int i, ElemType *e){
    LinkList p, q;
    int j;
    if(L==NULL||*L==NULL||i<1) return ERROR;
    p=*L;
    j=1;
    while(p!=NULL&&j<i){
        p=p->next;
        j++;
    }
    if(p->next==NULL||j!=i) return ERROR;
    q=p->next;
    *e=q->data;
    p->next=q->next;
    free(q);
    return OK;
}

int ListLength(LinkList L){
    LinkList p;
    int count=0;
    if(L==NULL){
        return 0;
    }
    p=L->next;
    while(p!=NULL){
        ++count;
        p=p->next;
    }
    return count;
}

void CreateListHead(LinkList *L, int n){
    LinkList p;
    int i;
    if(L==NULL||n<0){
        return;
    }
    if(*L==NULL){
        if(InitList(L)==ERROR){
            return;
        }
    }else{
        ClearList(*L);
    }
    for(i=1; i<=n; i++){
        p=(LinkList)malloc(sizeof(Node));
        if(p==NULL) return;
        p->data=i;
        p->next=(*L)->next;
        (*L)->next=p;
    }
}

void CreateListTail(LinkList *L, int n){
    LinkList tail;
    LinkList p;
    int i;
    if(L==NULL||n<0) return;
    if(*L==NULL){
        if(InitList(L)==ERROR){
            return;
        }
    }else{
        ClearLisr(*L);
    }
    tail=*L;
    for(i=1; i<=n; i++){
        p=(LinkList)malloc(sizeof(Node));
        if(p==NULL) return;
        p->data=i;
        p->next=NULL;
        tail->next=p;
        tail=p;
    }
}

void DestoryList(LinkList *L){
    LinkList p;
    LinkList q;
    if(L==NULL||*L==NULL){
        return;
    }
    p=*L;
    while(p!=NULL){
        q=p->next;
        free(p);
        p=q;
    }
    *L==NULL;
}