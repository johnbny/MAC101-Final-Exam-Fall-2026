//Student name: Johnell Bencosme 
//Date: 12/17/2026 

#include <iostream>
using namespace std;

int main()
{
// Variables declaration
double weight,height,bmi;

// Welcome message
cout << "Welcome to the BMI Calculator!" << endl;
cout << "This program will calculate your Body Mass Index." << endl;
cout << endl;

// Input weight
cout << "Enter your weight in kilograms: ";
cin >> weight;

// Input height
cout << "Enter your height in meters: ";
cin >> height;

// Calculation of BMI
bmi=weight/(height*height);

// Output BMI value
cout << "\nYour BMI is: " << bmi << endl;

// BMI Category
if (bmi < 18.5) {
    cout << "Category: Underweight" << endl;
}
else if (bmi < 25) {
    cout << "Category: Normal weight" << endl;
}
else if (bmi < 30) {
    cout << "Category: Overweight" << endl;
}
else {
    cout << "Category: Obese" << endl;
}

cout << "\nThank you for using the BMI Calculator!" << endl;

return 0;
}
