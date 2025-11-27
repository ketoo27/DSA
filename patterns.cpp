#include<iostream>
using namespace std;

void square(int n);
void squarea(int n);
void squarecont(int n);
void starttringle(int n);
void revtringle(int n);
void invertedtringle(int n);
void pyramid(int n);
void hollowdiamond(int n);
void butterfly(int n);

int main(){

    square(4);
    squarea(3);
    squarecont(3);
    starttringle(4);
    revtringle(4);
    invertedtringle(4);
    pyramid(4);
    hollowdiamond(4);
    butterfly(4);
    return 0;
}

void butterfly(int n){
    for(int i=0 ; i<n ; i++){
        for(int j=0;j<i+1;j++){
            cout<<'*';
        }
        for(int j=0;j<2*(n-(i+1));j++){
            cout<<" ";
        }
        for(int j=0;j<i+1;j++){
            cout<<'*';
        }
        cout<<endl;
    }
}

void hollowdiamond(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<"*";
         for(int j=2*i-1;j>0;j--){
            cout<<" ";
        }
        if(i!=0) cout<<'*';
        cout<<endl;
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<i+1;j++){
            cout<<" ";
        }
        cout<<"*";
        for(int j=2*(n-i)-5;j>0;j--){
            cout<<" ";
        }
        if(i!=n-2) cout<<"*";
        cout<<endl;
    }
    cout<<endl;
}

void pyramid(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        for(int j=1;j<=i+1;j++){
            cout<<j;
        }
        for(int j=i;j>0;j--){
            cout<<j;
        }
        cout<<endl;
    }
    cout<<endl;
}

void invertedtringle(int n){
    for(int i=0;i<n;i++){

        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int j=0;j<n-i;j++){
            cout<<(i+1);
        }
        cout<<endl;
    }
    cout<<endl;
}

void revtringle(int n){
    for(int i=0;i<n;i++){
        for(int j=i+1;j>0;j--){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}

void starttringle(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<'*'<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}

void squarecont(int n){
    int num=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
    cout<<endl;
}

void square(int n){

    for(int i=0;i<n;i++){
        int j=1;
        while (j<=n)
        {
            cout<<j<<" ";
            j++;
        }
        cout<<endl;
    }
    cout<<endl;
}

void squarea(int n){
    
    char a='A';
    for(int i=0;i<n;i++){
        int j=0;
        while (j<n)
        {
            cout<<a<<" ";
            j++;
            a++;
        }
        cout<<endl;
    }
    cout<<endl;
}