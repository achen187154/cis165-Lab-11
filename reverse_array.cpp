//Name: Angelina Chen
//Date: Oct. 21, 2026
//Course:CIS-165
//Description: Write reverse_array.cpp. Populate an integer array with random values using the course/textbook rand() approach and a loop. Display the array before and after reversing its elements.
// Use a named constant for the array size and document the size and random-value range you choose. The original exercise does not prescribe a random-value range.
// Reverse the existing array by swapping values from opposite ends in a loop. Stop at the midpoint so you do not reverse the array twice.
// Do not create a second array containing the reversed result and do not merely print the original array backward. The original array itself must be changed.
// Implement the reversal through swaps in your own loop. A library reverse function does not demonstrate the required swap logic.
// Use a loop for initial population and loops for array traversal. A different valid random array must work without editing the reversal logic.

#include<iostream>
using namespace std;

int main(){

    //variable placeholder holds onto the first index's value when being replaced by a latter value
    const int SIZE=8;
    int array[SIZE];
    int placeholder;

    //For loop that assigns a random number to each index of the array
    for (int i=0;i<SIZE;i++){
        array[i]=rand();
        cout << array[i] << ", ";
    }

    //For loop that cuts the array in half and switches the values that are of the same distance to the middle. The original value is put into placeholder, the first original value is replaced by last value, and then the last value is replaced by the value in placeholder.
    for (int i=0;i<SIZE/2;i++){
        placeholder=array[i];
        array[i]=array[SIZE-1-i];
        array[SIZE-1-i]=placeholder;
    }

    //Prints the new arranged array
    cout << "\n";
    for (int i=0;i<SIZE;i++){
        cout << array[i] << ", ";
    }
        
    
   
}
