#include <iostream>
using namespace std;
#define Elemtype int

typedef struct Node{
    Elemtype data;
    Node* next;
}Node;

typedef struct {
    Node* front;
    Node* rear;
}LinkQueue;


bool InitQueue(LinkQueue &q){//好似双重指针用法
    q.front = (Node*)malloc(sizeof(Node));
    q.front->next = NULL;
    q.rear = q.front;
    return true;
}

bool Push(LinkQueue &q, Elemtype e){
    Node* p = (Node*)malloc(sizeof(Node));
    p->next = q.rear->next;
    q.rear->next = p;
    q.rear = q.rear->next;
    q.rear->data = e;
    return true;
}

bool Pop(LinkQueue &q, Elemtype &e){
    if(q.front == q.rear)
        return false;
    Node* p = q.front->next;
    e = p->data;
    q.front->next = p->next;
    if(q.rear == p)
        q.rear = q.front;
    free(p);
    return true;
}

int main(){
    
}
