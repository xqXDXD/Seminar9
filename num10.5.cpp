#include <iostream>
#include <stdio.h>


struct Queue{
    int length=3;
    int mass[4];
    int tail=1;
    int head=1;
    bool fill=false;
};

void Enqueue_add(Queue&Q,int x){
    if(Q.fill){fprintf(stderr,"Переполнение!\n");return ;}
    Q.mass[Q.tail]=x;
    if(Q.tail==Q.length){
        Q.tail=1;
    }
    else{Q.tail++;}
    if(Q.head==Q.tail){Q.fill=true;}
}

int Enqueue_delete(Queue& Q){//////////////
    if(!Q.fill&&Q.tail==Q.head){fprintf(stderr,"Опустошение!\n");return -1;}
Q.fill=false;
    if(Q.tail==1){Q.tail=Q.length; }
    else{
        --Q.tail;
    }
    int x =Q.mass[Q.tail];
    return x;
}

int Dequeue_delete(Queue& Q){
    if(!Q.fill&&Q.tail==Q.head){fprintf(stderr,"Опустошение!\n");return -1 ;}
    int x=Q.mass[Q.head];
    Q.fill=false;
    if(Q.head==Q.length){
        Q.head=1;
    }
    else{Q.head++;}
return x;
}

void Dequeue_add(Queue& Q,int x){
    if(Q.fill){fprintf(stderr,"Переполнение!\n");return ;}
    
    if(Q.head==1){Q.head=Q.length; Q.mass[Q.head]=x;}
    else{  Q.mass[--Q.head]=x;
    }
    if(Q.head==Q.tail){
        Q.fill=true;
    }
}

void print(Queue & Q,const char* tag=""){
    std::cout<<tag<<" head= "<<Q.head<< " tail=" << Q.tail
              << " fill=" << Q.fill << " | ";
              for(int i=1;i<=Q.length;++i){
std::cout<<Q.mass[i]<<" "<<'\n';

              }
}

int main(){
Queue Q; 
    print(Q, "start");
    Enqueue_add(Q, 10); print(Q, "Значение 10");
    Enqueue_add(Q, 20); print(Q, "Значение 20");
    Enqueue_add(Q, 30); print(Q, "Значение 30");   
    Enqueue_add(Q, 40); print(Q, "Значение 40");   
    Dequeue_add(Q, 50); print(Q, "Push_front 50"); 
    Dequeue_add(Q, 60); print(Q, "Push_front 60"); 
    Dequeue_add(Q, 70); print(Q, "Push_front 70"); 
    Dequeue_add(Q, 80); print(Q, "Push_front 80"); 
     Dequeue_delete(Q); print(Q, "Pop_front 1");
    Dequeue_delete(Q); print(Q, "Pop_front 2");
    Dequeue_delete(Q); print(Q, "Pop_front 3"); 
    Dequeue_delete(Q); print(Q, "Pop_front 4"); 
     Enqueue_delete(Q); print(Q, "Pop_back 1"); 
    Enqueue_delete(Q); print(Q, "Pop_back 2");
    Enqueue_delete(Q); print(Q, "Pop_back 3"); 
    Enqueue_delete(Q); print(Q, "Pop_back 4"); 
    return 0;
}