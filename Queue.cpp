#include <bits/stdc++.h>
using namespace std;

#define MAX 100  

int arr[MAX];
int frontIndex = -1;
int rearIndex = -1;

void display();
void enqueue(int value) {
    if (rearIndex == MAX - 1) {
        cout << "Queue is FULL!" << endl;
        return;
    }

    if (frontIndex == -1) frontIndex = 0; 

    rearIndex++;
    arr[rearIndex] = value;
    cout<<"After enqueue "<<value<< " the Queue is : "<<endl;
    display();
}

void dequeue() {
    if (frontIndex == -1 || frontIndex > rearIndex) {
        cout << "Queue is EMPTY!" << endl;
        return;
    }
    frontIndex++;
    cout <<"After dequeue the Queue is: "<< endl;
    display();
}

void peek() {
    if (frontIndex == -1 || frontIndex > rearIndex) {
        cout << "Queue is EMPTY!" << endl;
        return;
    }
    cout << "Front element: " << arr[frontIndex] << endl;
}

void display() {
    if (frontIndex == -1 || frontIndex > rearIndex) {
        cout << "Queue is EMPTY!" << endl;
        return;
    }
    for (int i = frontIndex; i <= rearIndex; i++) {
        cout << arr[i] <<((i<rearIndex)?"--":"");
    }
    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    cout<<"The Queue is: "<<endl;
    display();

    dequeue();
    peek();
    cout<<"The final Queue is: "<<endl;
    display();

    return 0;
}
