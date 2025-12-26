#include <iostream>
using namespace std;
#define MaxSize 10
#define Elemtype int

typedef struct{
    Elemtype data[MaxSize];
    int front, rear;
}SqQueue;

bool InitQueue(SqQueue &q){
    q.front = q.rear = 0;
    return true;
}

bool IsFull(SqQueue q){
    if((q.rear + 1) % MaxSize == q.front)
        return true;
    else{
        return false;
    }
}

bool IsEmpty(SqQueue q){
    if(q.rear == q.front)
        return true;
    return false;
}

bool Push(SqQueue &q, Elemtype e){
    if(IsFull(q))
        return false;
    q.data[q.rear] = e;
    q.rear = (q.rear + 1) % MaxSize;
    return true;
}

bool Pop(SqQueue &q, Elemtype &e){
    if(IsEmpty(q))
        return false;
    e = q.data[q.front];
    q.front = (q.front + 1) % MaxSize;
    return true;
}

int length(SqQueue q){
    return (q.rear + MaxSize - q.front) % MaxSize;
}

int main(){
    
}
