#include <stdio.h>
#include <iostream>
struct Queue{
    int length=9;
    int tail=1;
    int head=1;
    int mass[10];
    bool fill=false;
};

void Enqueue(Queue&Q,int x){

    if(Q.fill){fprintf(stderr," Нельзя прибавлять-иначе переполнение\n");return;}//?
    Q.mass[Q.tail]=x;
   
    if(Q.tail==Q.length){
        Q.tail=1;
    }else{
        Q.tail++;
    }
    if(Q.head==Q.tail) Q.fill=true;
}
int Dequeue(Queue&Q){
   
     if(Q.tail==Q.head&&!Q.fill){fprintf(stderr,"Опустошение!\n");return -1;}
     
     int x=Q.mass[Q.head];
     Q.fill=false;
     if(Q.head==Q.length) Q.head=1;
     else{Q.head++;}
return x;
    }

int main(){
    Queue Q{};
    Dequeue(Q);   
Enqueue(Q, 5); 
Dequeue(Q);   
   Enqueue(Q, 10);
    Enqueue(Q, 20);
    Enqueue(Q, 30);
    Enqueue(Q, 40);        
    std::cout << Dequeue(Q) << "\n";  // 10
    std::cout << Dequeue(Q) << "\n";  // 20
    std::cout << Dequeue(Q) << "\n";  // 30
    Dequeue(Q);            
    Enqueue(Q, 50);   
      Enqueue(Q, 50);  
        Enqueue(Q, 50);  
          Enqueue(Q, 50);  
            Enqueue(Q, 50);  
      Enqueue(Q, 50);   
      Enqueue(Q, 50);  
        Enqueue(Q, 50);  
          Enqueue(Q, 50);  
            Enqueue(Q, 50);  
    return 0;
}