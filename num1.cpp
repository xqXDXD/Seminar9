#include<stdio.h>
#include <iostream>
struct Stack{
    int mass[7];
    int top=0;
};
bool Stack_Empty(Stack &S){
    if(S.top==0) return true;
    else {return false;}
}

void Push(Stack &s,int x){
    s.top=s.top+1;
    s.mass[s.top]=x;
}

int Pop(Stack &s){
    if(Stack_Empty(s)) {
        fprintf(stderr,"underflow\n");
        return -1;
    }
    else {s.top=s.top-1;
    return s.mass[s.top+1];
}
}

int main(){
    Stack s;

    Push(s,4);
    Push(s,1);
    Push(s,3);
    Pop(s);
    Push(s,8);
    Pop(s);
    for(int i=s.top;i>0;--i){
        std::cout<<s.mass[i]<<'\n';
    }
return 0;
}