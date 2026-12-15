#include <iostream>
struct Queue{
    int mass[7];
    int length=6;
    int head=1;
    int tail=1;
};

void Enqueue(Queue& Q,int x){
    Q.mass[Q.tail]=x;
    if(Q.tail==Q.length){
        Q.tail=1;

    }
    else{
        Q.tail=Q.tail+1;
    }
}
int Dequeue(Queue& Q){
    int x=Q.mass[Q.head];
if(Q.head==Q.length){
    Q.head=1;
}
else{
    Q.head++;
}
return x;}

int main(){
    Queue Q{};
    Enqueue(Q,4);
    Enqueue(Q,1);
    Enqueue(Q,3);
    Dequeue(Q);
    Enqueue(Q,8);
    Dequeue(Q);
    int i=Q.head;
    while(i!=Q.tail){
        std::cout<<Q.mass[i]<<'\n';
        i=(i==Q.length)? 1:i+1;
    }
   
    return 0;
}