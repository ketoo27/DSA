/*
    Bubble Sort Algorithm

    This program sorts an integer array in ascending order using Bubble Sort.

    Idea:
    - In each pass, compare adjacent elements.
    - Swap them if they are in the wrong order.
    - After each outer loop iteration, the largest unsorted element
      "bubbles up" to its correct position at the end of the array.

    Optimization:
    - The inner loop runs only up to (size - i - 1)
      because the last i elements are already sorted.

    Time Complexity:
        Worst:  O(n^2)
        Average: O(n^2)
        Best:    O(n)  (if optimized using a swapped flag)

    Space Complexity: O(1)
    Stable: Yes
*/


#include <iostream>
void sort(int array[],int size);

int main(){

    int array[]={12,12,45,45,56,89,78,23,5,4,21,25,7456,897,654,52};
    int size=sizeof(array)/sizeof(array[0]);
    using std::cout;


    sort(array,size);
    for(int i :array){
        cout<< i <<" ";

    }

}

void sort(int array[],int size){
    int temp;
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size-i-1;j++){
            if(array[j]>array[j+1]){
                temp=array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
            }
        }
    }
    

}