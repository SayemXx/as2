#include<bits/stdc++.h>
using namespace std;
#define N 100
int Stack[N];
int top=-1;
void dis(){
    if(top==-1){
        cout<<"Stack is empty"<<endl;
        return;
    }
    for(int i=top;i>=0;i--) cout<<Stack[i]<<endl<<((i>0)? " | ":"")<<endl;
    cout<<endl;
}
void push(int value){
 if(top>=N){
 cout<<"Stack is full"<<endl;
 return ;
}
Stack[++top]=value;
cout<<"After Push "<<value<<" Stack is: "<<endl;
dis();
}

void pop(){
    if(top==-1){
        cout<<"Stack is empty"<<endl;
        return;
    }
top--;
cout<<"After Pop Stack is: "<<endl;
dis();
}
void peek() {
    if (top == -1) {
        cout << "Stack is empty" << endl;
        return;
    }
    cout << "Top element is: " << Stack[top] << endl;
}


int main(){
   
    push(100);
    push(200);
    push(300);
    cout<<"The Stack is : "<<endl;
    dis();

    peek();

    pop();
    cout<<"The final Stack is: "<<endl;
    dis();
    return 0;

}