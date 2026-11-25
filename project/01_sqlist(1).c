#include<stdio.h>
#include<stdlib.h>

#define MAXSIZE 20
#define OK 1
#define ERROR 0
#define TRUE 1
#define FALSE 0

typedef int Status;
typedef int ElemType;

typedef struct{
    ElemType data[MAXSIZE];
    int length;
}Sqlist;

Status InitList(Sqlist *L){
    if(L==NULL) return ERROR;
    L->length=0;
    return OK;
}

Status ListEmpty(Sqlist L){
    return L.length==0;
}

Status ClearList(Sqlist *L){
    InitList(L);
}

Status GetElem(Sqlist L, int i, ElemType *e){
    if(i<i||i>L.length) return ERROR;
    *e=L.data[i-1];
    return OK;
}

int LocateElem(Sqlist L, ElemType e){
    int i;
    for(i=0; i<L.length; i++){
        if(L.data[i]==e) return i+1;
    }
    return 0;
}

Status ListInsert(Sqlist *L, int i, ElemType e){
    int k;
    if(L==NULL||i<1||i>L->length+1){
        return ERROR;
    }
    if(L->length==MAXSIZE){
        return ERROR;
    }
    for(k=L->length-1; k>=i-1; --k){
        L->data[k+1]=L->data[k];
    }
    L->data[k]=e;
    ++L->length;
    return OK;
}

Status ListDelete(Sqlist *L, int i, ElemType *e){
    int k;
    if(L==NULL||i<1||i>L->length) return ERROR;
    *e=L->data[i-1];
    for(k=i-1; k<L->length-1; k++){
        L->data[k]=L->data[k+1];
    }
    --L->length;
    return OK;
}

int ListLength(Sqlist L){
    return L.length;
}

void PrintList(Sqlist L){
    int i;
    printf("[");
    for(i=0; i<L.length; i++){
        printf("%d", L.data[i]);
        if(i<L.length-1){
            printf(" ,");
        }
    }
    printf("]\n");
}

int Union(Sqlist *La, Sqlist Lb){
    int i;
    int added=0;
    if(La==NULL) return 0;
    for(i=0; i<Lb.length; i++){
        if(LocateElem(*La, Lb.data[i]==0)){
            if(ListInsert(La, La->length+1, Lb.data[i])==ERROR){
                break;
            }
            added++;
        }
    }
    return added;
}