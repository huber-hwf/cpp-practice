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
    
}