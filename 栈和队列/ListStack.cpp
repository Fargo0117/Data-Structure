#include <iostream>
using namespace std;
#define Elemtype int

typedef struct Node{
    Elemtype data;
    Node* next;
}Node,*LinkStack;

bool InitStack(LinkStack &s){
    s = NULL;//s就是头指针，s就是栈顶指针
    return true;
}

bool Push(LinkStack &s, Elemtype e){
    Node* p = (Node*)malloc(sizeof(Node));
    p->next = s;
    p->data = e;
    s = p;
    return true;
}

bool Pull(LinkStack& s, Elemtype &e){
    if(s == NULL){
        return false;
    }
    e = s->data;
    Node* p = s;
    s = s->next;
    free(p);
    return true;
}

bool GetTop(LinkStack s, Elemtype &e){
    if(s == NULL)
        return false;
    e = s->data;
    return true;
}

int main(){
    LinkStack s;
    InitStack(s);

    // 模拟入栈
    Push(s, 1);
    Push(s, 2);
    Push(s, 3); // 此时栈结构：3 -> 2 -> 1 -> NULL

    // 验证出栈
    int x;
    if (GetTop(s, x)) cout << "当前栈顶: " << x << endl; // 应输出 3

    while(Pull(s, x)){
        cout << "出栈: " << x << endl; // 应依次输出 3, 2, 1
    }
    
    return 0;
}