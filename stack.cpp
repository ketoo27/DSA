#include<iostream>
using namespace std;

class stack{
    public:
        int* arr;
        int cap;
        int top;
        stack(int cap){
            this->cap=cap;
            arr= new int[cap];
            top=-1;
        }
        void push(int a){
            if(top==cap-1){
                cout<<"Stackfull";
                return;
            }
            arr[++top]=a;
        }
        int pop(){
            if(top==-1){
                cout<<"Stackempty \n";
                return -1;
            }
            return arr[top--];

        }
        void show(){
            cout<<"Stack>";
            for(int i=top;i>=0;i--){
                cout<<arr[i]<<'>';
            }
        }
        int topp(){
            return arr[top];
        }

        bool isEmpty(){
            return top==-1;
        }
};

int main(){
     
    stack s(10);
    string a;
    cout<<"Enter Bracket string";
    cin>>a;
    for(char i:a){
        if(i=='(' || i=='{' || i=='[' ){
            s.push(i);
        }
        else{
            if(s.isEmpty()){
                cout<<"Invalid";
                return 0;
            }
            else if (   (i==')' && s.topp()=='(') ||
                        (i=='}' && s.topp()=='{') ||
                        (i==']' && s.topp()=='[')
                    )
            {
                s.pop();
            }
            else{
                cout<<"Invalid";
                return 0;
            }
            
        }

    }
    
    if(s.isEmpty()) cout<<"valid";
    else cout<<"invalid";



    
    return 0;

}
