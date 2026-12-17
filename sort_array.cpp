// Student name: Johnell Bencosme
// Date: 12/17/2006

#include <iostream>
using namespace std;

int main()
{
// An unsorted array of numbers 1-100 for you to sort
int numbers[100] = {
63, 12, 89, 45, 23, 78, 34, 91, 56, 7,
82, 29, 67, 14, 95, 41, 18, 73, 50, 36,
98, 5, 61, 27, 84, 48, 10, 75, 32, 69,
21, 58, 93, 15, 80, 44, 3, 70, 37, 96,
52, 19, 86, 31, 65, 9, 77, 42, 24, 88,
54, 1, 71, 39, 94, 25, 81, 47, 13, 68,
35, 99, 59, 22, 85, 46, 11, 74, 30, 97,
51, 6, 72, 38, 92, 26, 83, 49, 16, 66,
33, 100, 57, 20, 87, 43, 8, 76, 40, 62,
28, 90, 55, 17, 79, 4, 64, 2, 53, 60
};

// Print out Array before Sorting
cout << "Array before sorting:" << endl;

// Loop through the first 20 elements and display them
for(int i = 0; i < 20; i++) {
cout << numbers[i] << " ";
}

cout << endl;

// Bubble Sort code here

// The outer loop will iterate over the whole array
for(int i = 0; i < 100; i++) {

// This inner loop iterates till end of the array minus the value of i
for(int j = 0; j < 99 - i; j++) {

// If the element at index j is larger than its neighbor then swap
if(numbers[j] > numbers[j + 1]) {

// Swapping the values
int temp = numbers[j];
numbers[j] = numbers[j + 1];
numbers[j + 1] = temp;
}

}
}

// Print out Array After Sorting
cout << "\nArray after sorting:" << endl;

// Show the first twenty numbers from sorted array
for(int i = 0; i < 20; i++) {
cout << numbers[i] << " ";
}

cout << endl;

return 0;
}
