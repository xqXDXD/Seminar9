#include <stdio.h>
#include <iostream>
constexpr int n=10;
struct Stack{
    int mass[n+1]={0};
    int top1=0;
    int top2=n+1;
};

bool Stack_Empty_top1(Stack &S){
    if(S.top1==0) return true;
    else {return false;}
}


void Push_top1(Stack &s,int x){
    if(s.top1+1==s.top2) {fprintf(stderr,"Overflow\n"); return;}
    s.top1=s.top1+1;
    s.mass[s.top1]=x;
}

int Pop_top1(Stack &s){
    
    if(Stack_Empty_top1(s)) {
        fprintf(stderr,"underflow\n");
        return -1;
    }
    else {s.top1=s.top1-1;
    return s.mass[s.top1+1];
}
}
///top2
bool Stack_Empty_top2(Stack &S){
    return S.top2==n+1;
}


void Push_top2(Stack &s,int x){
    if(s.top1+1==s.top2) {fprintf(stderr,"Overflow\n"); return;}
    s.top2=s.top2-1;
    s.mass[s.top2]=x;
}

int Pop_top2(Stack &s){
    if(Stack_Empty_top2(s)) {
        fprintf(stderr,"underflow\n");
        return -1;
    }
    else {s.top2=s.top2+1;
    return s.mass[s.top2-1];
}
}


int main(){
Stack s;
Push_top1(s, 10);
   Push_top1(s, 20);
   Push_top1(s, 30);
   Push_top1(s, 40);
   Push_top1(s, 50);
   Push_top1(s, 60);  
   Push_top1(s, 70); 
      Push_top1(s, 20);
   Push_top1(s, 30);
   Push_top1(s, 40);
   Push_top1(s, 50);
   Push_top1(s, 60);  
   Push_top1(s, 70); 
      Push_top1(s, 20);
   Push_top1(s, 30);
   Push_top1(s, 40);
   Push_top1(s, 50);
   Push_top1(s, 60);  
   Push_top1(s, 70); 
for(int i=1;i<n+1;++i){
    std::cout<<s.mass[i]<<'\n';
}

}
