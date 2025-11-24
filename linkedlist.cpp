#include<bits/stdc++.h>
using namespace std;

struct node{
int value;
node* next;
};

node* head=NULL;

node* creat(int value){
    node* newnode = new node();
    newnode->value=value;
    newnode->next=NULL;
    return newnode;
}

void dis(){
    node* temp = head;
    if (temp == NULL) {
        cout << "List is empty" << endl;
        return;
    }

    while (temp != NULL) {
        cout << temp->value <<((temp->next!=NULL)?" -> ":"");
        temp = temp->next;
    }
    cout << endl;
}
void insertatbegin(int value){
    node* link=creat(value);
    link->next=head;
    head=link;
     cout<<"After insert "<<value<<" at end The list is: "<<endl;
    dis();
}

void insertatend(int value){
    node* link=creat(value);
     if(head==NULL){
        head=link;
         cout<<"After insert "<<value<<" at end The list is: "<<endl;
        dis();
        return ;
    }
    node* temp=head;
    while(temp->next!=NULL)temp=temp->next;
    temp->next=link;
     cout<<"After insert "<<value<<" at end The list is: "<<endl;
    dis();
}

void insertatpos(int pos,int value){ //1 base indexing
     if(pos<1){
        cout<<"Ivalid Position for insertion."<<endl;
        return;
    }
    node* link =creat(value);
    if(pos==1){
       link->next=head;
       head=link;
        cout<<"After insert at pos-"<<pos<<" The list is: "<<endl;
        dis();
       return;
    }
    node* temp=head;
    for(int i=1;temp!=NULL&&i<pos-1;i++)temp=temp->next;
    if(temp==NULL){
        cout<<"Position is out of range for insertion."<<endl;
        return;
    }
    if(temp->next==NULL){
        temp->next=link;
       cout<<"After insert "<<value<<" at pos-"<<pos<<" The list is: "<<endl;
        dis();
        return;
    }
    link->next=temp->next;
    temp->next=link;
    cout<<"After insert "<<value<<" at pos-"<<pos<<" The list is: "<<endl;
    dis();
}

void deletefrombegin(){
    if(head==NULL){
        cout<<"Empty"<<endl;
        return;
    }
    node* temp=head;
    head=head->next;
    delete temp;
     cout<<"After delete from begin The list is: "<<endl;
    dis();
}

void deletefromend(){
    if(head==NULL){
        cout<<"Empty"<<endl;
        return;
    }
    if(head->next==NULL){
        delete head;
        head=NULL;
         
        cout<<"After delete from end The list is: "<<endl;
        dis();
        return;
    }
    node* temp=head;
    while(temp->next->next!=NULL)temp=temp->next;
    delete temp->next;
    temp->next=NULL;
     cout<<"After delete from end The list is: "<<endl;
    dis();
}

void deleteatpos(int pos){// 1 based indexing
    if(pos<1){
        cout<<"Ivalid Position for deletion."<<endl;
        return;
    }
    if(head==NULL){
        cout<<"Empty"<<endl;
        return;
    }
     node* temp=head;
     if(pos==1){
        head=head->next;
        delete temp;
        cout<<"After delete at pos-"<<pos<<" The list is: "<<endl;
        dis();
        return ;
     }
    for(int i=1;temp->next!=NULL&&i<pos-1;i++)temp=temp->next;
    if(temp->next==NULL){
        cout<<"Position is out of range for deletion."<<endl;
        return ;
    }
    if(temp->next->next==NULL){
        delete temp->next;
        temp->next=NULL;
        cout<<"After delete at pos-"<<pos<<" The list is: "<<endl;
        dis();
        return ;
    }
    node* del=temp->next;
    temp->next=temp->next->next;
    delete del;
     cout<<"After delete at pos-"<<pos<<" The list is: "<<endl;
    dis();
}

int main(){
    insertatend(1);
    insertatend(2);
    insertatend(3);
    insertatend(4);
    insertatbegin(0);
    insertatpos(1,10);
    insertatpos(7,10);
    insertatpos(9,11);
    deletefrombegin();
    deletefromend();
    insertatpos(3,100);
    deleteatpos(3);
    insertatpos(0,-1);
    deleteatpos(6);
    deleteatpos(0);
    deleteatpos(1);
    deleteatpos(4);
    cout<<"The final list is: ";
    dis();
    return 0;
}