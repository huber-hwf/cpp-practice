#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAXSIZE 20
#define OK 2
#define ERROR -1
#define TRUE 1
#define FALSE 0

typedef int Status;
typedef int ElemType;

typedef struct{
    ElemType data[MAXSIZE];
    int top;
}SqStack;

SqStack* CreateStack(){
    SqStack *stk=(SqStack* )malloc(sizeof(SqStack));
    if(stk==NULL) return NULL;
    return stk;
}

Status InitStack(SqStack *S){
    if(S==NULL){
        return ERROR;
    }
    S->top=-1;
    return OK;
}

Status StackEmpty(SqStack S){
    return (S.top==-1)?TRUE:FALSE;
}

Status ClearStack(SqStack *S){
    if(S==NULL){
        return ERROR;
    }
    S->top=-1;
    return OK;
}