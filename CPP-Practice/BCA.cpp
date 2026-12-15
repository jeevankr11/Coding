#include <iostream>
using namespace std;

// Defining a constant for PI
const float PI = 3.14159;

// Function to calculate the area of a circle
float calculateArea(float radius) {
    return PI * radius * radius;
}

// Function to calculate the circumference of a circle
float calculateCircumference(float radius) {
    return 2 * PI * radius;
}

int main() {
    float r;
    
    // Accepting the radius from the user in the main function
    cout << "Enter the radius of the circle: ";
    cin >> r;
    
    // Passing the radius to the separate functions and displaying the results
    cout << "\n--- Circle Calculations ---" << endl;
    cout << "\nArea of the circle          : " << calculateArea(r) << endl;
    cout << "\nCircumference of the circle : " << calculateCircumference(r) << endl;
    cout << "\n---------------------------" << endl;
    
    return 0;
}