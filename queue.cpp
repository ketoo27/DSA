/*
    Circular Queue Implementation (Array Based)

    This class implements a Queue using a fixed-size circular array.

    Core Concepts:
    - head  → index of the front element
    - tail  → index where the next element will be inserted
    - size  → current number of elements
    - cap   → maximum capacity of the queue

    Circular Behavior:
    - Both head and tail wrap around the array using modulo (%).
    - This allows efficient use of space without shifting elements.

    Operations:
    1. push(data)
        - Inserts an element at the tail position.
        - Fails if the queue is full.
    2. pop()
        - Removes and returns the element at the head position.
        - Fails if the queue is empty.
    3. isEmpty()
        - Returns true when size == 0.
    4. isFull()
        - Returns true when size == cap.
    5. show()
        - Prints queue elements from head to tail in circular order.

    Time Complexity:
        push() → O(1)
        pop()  → O(1)
        show() → O(n)

    This is the standard approach to implement a queue efficiently
    without shifting elements, using a circular buffer.
*/


#include <iostream>
using namespace std;

class queue{
    public:
    int* arr;
    int tail,head,cap,size;
    queue(int a){
        arr = new int[a];
        this->cap=a;
        head=0;
        tail=0;
        size=0;

    }
    void push(int data){
        if(isFull()){
            cout<<"Queue Full\n";
            return;
        }
        arr[tail]=data;
        tail = tail + 1 % cap;
        size++;
    }
    int pop(){
        if(isEmpty()){
            cout<<"Queue Empty\n";
        }
        int item = arr[head];
        arr[head]=NULL;
        head = head + 1 % cap;
        size--;
        return item;
    }
    bool isEmpty(){
        return size==0;
    }
    bool isFull(){
        return size==cap;
    }
    void show(){
        for(int i=head;i!=tail;i=i+1%cap){
            cout<<arr[i]<<"<";
        }
        cout<<"\n";
    }

};

int main (){

    queue q(5);
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.pop();
    q.pop();
    q.pop();
    q.pop();
    q.show();
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.show();
}