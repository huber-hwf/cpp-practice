#include<stdio.h>
#include<stdlib.h>

#define OK 1
#define ERROR 0
#define TRUE 1
#define FALSE 0

typedef int Status;
typedef int ElemType;

typedef struct DulNode{
    ElemType data;
    struct DulNode *prior;
    struct DulNode *next;
}DulNode, *DuLinkList;

DuLinkList* CreateList(){
    DuLinkList* dlist=(DuLinkList* )malloc(sizeof(DuLinkList));
    return (!dlist)?NULL:dlist;
}

Status InitList(DuLinkList *L){
    DuLinkList head;
    if(L==NULL){
        return ERROR;
    }
    head=(DuLinkList)malloc(sizeof(DulNode));
    if(head==NULL){
        return ERROR;
    }
    head->data=0;
    head->prior=head;
    head->next=head;
    *L=head;
    return OK;
}

Status ListEmpty(DuLinkList L){
    if(!L) return ERROR;
    return (L->next==L)?TRUE:FALSE;
}

Status GetElem(DuLinkList L, int i, ElemType *e){
    DuLinkList p;
    int j;
    if(L==NULL||e==NULL||i<1){
        return ERROR;
    }
    p=L->next;
    j=1;
    while(p!=L&&j<i){
        p=p->next;
        j++;
    }
    if(p==L){
        return ERROR;
    }
    *e=p->data;
    return OK;
}

int ListLength(DuLinkList L){
    DuLinkList p;
    int count=0;
    if(L==NULL){
        return 0;
    }
    p=L->next;
    while(p!=L){
        ++count;
        p=p->next;
    }
    return count;
}

Status ListInsert(DuLinkList* L, int i, ElemType e){
    DuLinkList p;
    DuLinkList s;
    int j;
    if(L==NULL||i<1){
        return ERROR;
    }
    p=*L;
    j=1;
    while(p->next!=*L&&j<i){
        p=p->next;
        j++;
    }
    if(j!=i) return ERROR;
    s=(DuLinkList)malloc(sizeof(DulNode));
    if(s==NULL) return ERROR;
    s->data=e;
    s->prior=p;
    s->next=p->next;
    p->next->prior=s;
    p->next=s;
    return OK;
}

Status ListDelete(DuLinkList L, int i, ElemType *e){
    DuLinkList q;
    DuLinkList p;
    int j;
    if(L==NULL||e==NULL||i<1) return ERROR;
    p=L;
    j=1;
    while(p->next!=L&&j<i){
        p=p->next;
        ++j;
    }
    if(p->next==L||j!=i){
        return ERROR;
    }

    q=p->next;
    *e=q->data;
    p->next=q->next;
    p->next->prior=p;
    free(q);
    return OK;
}

void DestroyList(DuLinkList *L){
    DuLinkList p;
    DuLinkList q;
    if(L==NULL||*L==NULL){
        return;
    }
    p=(*L)->next;
    while(p!=*L){
        q=p->next;
        free(p);
        p=q;
    }
    free(*L);
    *L=NULL;
}