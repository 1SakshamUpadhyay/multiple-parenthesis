#include<stdio.h>
#include<stdlib.h>
struct Stack{
    int size;
    int top;
    char* arr;
};
int isEmpty(struct Stack *ptr){
    if(ptr->top==-1){
        return 1;
    }
    return 0;
}
int isFull(struct Stack *ptr){
    if(ptr->top==ptr->size-1){
        return 1;
    }
    return 0;
}
void push(struct Stack *ptr,char val){
    if(isFull(ptr)){
        printf("Stack overflow: %d cannot be pushed\n", val);
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}

int pop(struct Stack *ptr){
    if(isEmpty(ptr)){
        printf("Stack underflow: cannot pop\n");
        return -1;
    }
    else{
        int val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}
int match(int a,int b){
    if(a=='(' && b==')'){
        return 1;
    }
    if(a=='{' && b=='}'){
        return 1;
    }
    if(a=='[' && b==']'){
        return 1;
    }
    return 0;
}
int parenthesisMatch(char* exp){
    struct Stack *sp=(struct Stack*) malloc(sizeof(struct Stack));
    sp->size=100;
    sp->top=-1;
    sp->arr=(char*) malloc(sp->size*sizeof(char));
    for(int i=0;exp[i]!='\0';i++){
        if(exp[i]=='(' || exp[i]=='{' || exp[i]=='['){
            push(sp,exp[i]);
        }
        else if(exp[i]==')' || exp[i]=='}' || exp[i]==']'){
            if(isEmpty(sp)){
                return 0;
            }
            char popped_ch=pop(sp);
            if(!match(popped_ch,exp[i])){
                return 0;
            }
        }
    }
    if(isEmpty(sp)){
        return 1;
    }
    return 0;
}
int main(){
    char exp[50];
    printf("Enter an expression:");
    scanf("%s",exp);
    if(parenthesisMatch(exp)) printf("parenthesis is matching");
    else printf("parenthesis is not matching");
    return 0;
}
