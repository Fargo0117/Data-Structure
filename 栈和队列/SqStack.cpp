#include <iostream>
using namespace std;
#define MAX 100
#define Elemtype int

typedef struct{
    Elemtype data[MAX];
    int top;
}SqStack;

bool InitStack(SqStack &s){
    s.top = -1;
    return true;
}

bool Push(SqStack &s, Elemtype e){
    if(s.top == MAX - 1){
        return false;
    }
    s.data[++s.top] = e;
    return true;
}

bool Pull(SqStack s, Elemtype &e){
    if(s.top == -1){
        return false;
    }
    e = s.data[s.top--];
    return true;
}

bool GetTop(SqStack s, Elemtype &e){
    if(s.top == -1)
        return false;
    e = s.data[s.top];
    return true;
}

int main(){
    SqStack s;
    InitStack(s);
    
    return 0;
}