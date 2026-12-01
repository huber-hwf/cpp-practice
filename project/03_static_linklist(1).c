#include<stdio.h>

#define MAXSIZE 1000
#define OK 1
#define ERROR 0
#define TRUE 1
#define FALSE 0

typedef int Status;
typedef char ElemType;

typedef struct {
    ElemType data;
    int cur;
}Component, StaticLinkList[MAXSIZE];

int ListLenght(StaticLinkList L);

Status InitList(StaticLinkList space){
    int i;
    for(int i=0; i<MAXSIZE-1; i++){
        space[i].data=0;
        space[i].cur=i+1;
    }
    space[i].data=0;
    space[i].cur=0;
    return OK;
}

int Malloc_SL(StaticLinkList space){
    int i=space[0].cur;
    if(i!=0){
        if(i<1&&i>=MAXSIZE-1){
            return 0;
        }
        space[0].cur=space[i].cur;
    }
    return i;
}

void Free_SL(StaticLinkList space, int k){
    if(k<=0||k>=MAXSIZE-1){
        return;
    }
    space[k].cur=space[0].cur;
    space[0].cur=k;
}

Status ListInsert(StaticLinkList L, int i, ElemType e){
    int j, k, l;
    if(i<1||i>ListLength(L)+1)
        return ERROR;
    j=Malloc_SL(L);
    if(j==0) return ERROR;
    L[j].data=e;
    k=MAXSIZE-1;
    for(l=1; l<=i-1; l++){
        k=L[k].cur;
    }
    L[j].cur=L[k].cur;
    L[k].cur=j;
    return OK;
}

Status ListDelete(StaticLinkList L, int i){
    int j, k;
    if(i<1||i>ListLength(L)){
        return ERROR;
    }
    k=MAXSIZE-1;
    for(j=1; j<=i-1; j++){
        k=L[k].cur;
    }
    j=L[k].cur;
    L[k].cur=L[j].cur;
    Free_SL(L, j);
    return OK;
}

int ListLength(StaticLinkList L){
    int k;
    int count=0;
    k=L[MAXSIZE-1].cur;
    while(k!=0&&count<MAXSIZE-1){
        ++count;
        k=L[k].cur;
    }
    return count;
}

void PrintList(StaticLinkList L){
    int k;
    int guard=0;
    printf("cursor chain: %d", MAXSIZE-1);
    k=L[MAXSIZE-1].cur;
    while(k!=0&&guard<MAXSIZE-1){
        printf(" -> %d(%c)", k, L[k].data);
        k=L[k].cur;
        guard++;
        if(k) printf(" ");
    }
    printf("]\n");
}

Status CreateList(StaticLinkList L, const ElemType *value, int n){
    if(value==NULL||n<0||n>MAXSIZE-2){
        return ERROR;
    }
    for(int i=0; i<n; i++){
        if(ListInsert(L, ListLength(L)+1, value[i])==ERROR){
            return ERROR;
        }
        return ERROR;
    }
}