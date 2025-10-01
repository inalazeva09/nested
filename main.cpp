/**
* Name: Ina Lazeva
* Program Name: Nested & Compound Conditionals Lab
* Date: September 28th, 2025
*/

#include <iostream>
using namespace std;

int main() {

// part a: smart thermometer
bool isHome = true; 
int temp = 60; 

// check if someone is home
if (isHome) {
    // if at home, check temp and respond accordingly
    if (temp > 75) {
        cout << "Activating cooling system." << endl;
    } else if (temp < 65) {
        cout << "Activating heating system." << endl;
    } else {
        cout << "Temperature is stable. System standby." << endl;
    }
} else {
    // if no one is home, do not activate the system
    cout << "System idle. No one is home." << endl;
}

// part b: password checker 

// declare variables for user input
string username;
string pass; 

// ask user for username and password
cout << "Enter username: "; 
cin >> username; 

cout << "Enter password: "; 
cin >> pass; 

//check if both username and password are correct
if (username == "admin" && pass == "1234") {
    cout << "Access granted." << endl;
} else {
    cout << "Access denied." << endl; 
}

// part c: see if you qualify for a free pass

// declare variables for age and day of the week
int age;
string dayOfWeek;

// is it Tuesday (promotion day)
bool isTuesday = (dayOfWeek == "Tuesday");

// ask for age
cout << "Enter your age: "; 
cin >> age; 

// ask for day of the week
cout << "Enter day of the week: "; 
cin >> dayOfWeek; 

// check if user qualifices for a free pass (has to be either 13 or Tuesday)
if (age <= 12 || isTuesday) {
    cout << "You qualify for a free pass at the arcade." << endl;      
} else {
    cout << "You don't qualify for a free pass." << endl;
}
return 0; 
}

