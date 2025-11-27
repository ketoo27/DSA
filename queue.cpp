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