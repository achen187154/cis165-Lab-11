//Name: Angelina Chen
//Date: Oct. 21, 2026
//Course:CIS-165
//Description: 

#include<iostream>
using namespace std;

int main(){

    const int SIZE=8;
    int array[SIZE];
    int placeholder;

    for (int i=0;i<SIZE;i++){
        array[i]=rand();
        cout << array[i] << ", ";
        
    }
    for (int i=0;i<SIZE/2;i++){
        placeholder=array[i];
        array[i]=array[SIZE-1-i];
        array[SIZE-1-i]=placeholder;
        
    }

    cout << "\n";
    for (int i=0;i<SIZE;i++){
        cout << array[i] << ", ";
    }
        
    
   
}