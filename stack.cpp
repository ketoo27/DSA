/*
    Program: Bracket Matching using Stack (Custom Implementation)

    Description:
    This program checks whether a given string of brackets 
    (parentheses (), curly braces {}, and square brackets []) 
    is balanced or not. A stack data structure is used to 
    validate opening and closing brackets in correct order.

    Key Points:
    - A custom stack class is implemented using a dynamic array.
    - The stack stores characters, but the underlying array is of type 'int'.
      This is NOT an error, because characters are automatically converted 
      to their ASCII integer values in C++. When pushed or compared, 
      the ASCII values behave correctly.
    - For each opening bracket ('(', '{', '['), we push it on the stack.
    - For each closing bracket (')', '}', ']'):
         • If the stack is empty → invalid
         • If the top of the stack has the matching opening bracket → pop it
         • Otherwise → invalid
    - After scanning all characters:
         • If the stack is empty → the string is valid
         • Otherwise → it contains unmatched opening brackets → invalid

    Example:
        Input : "{[()]}"
        Output: valid

    This program demonstrates:
        • Stack implementation
        • Bracket matching algorithm
        • Character-to-ASCII automatic conversion behavior in C++
*/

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
