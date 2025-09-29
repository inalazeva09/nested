#include <iostream>
using namespace std;

int main() {

// part a: smart thermometer
bool isHome = false; 
int temp = 60; 

if (isHome && temp > 75) {
    cout << "Activating cooling system." << endl; 
} else {
    cout << "System idle. No one is home." << endl; 
}

if (temp < 65) {
    cout << "Activating heating system." << endl;
} else if (temp >= 65 || temp <= 75) {
    cout << "Temperture is stable. System standby." << endl;
}

// part b: password checker 

string username = "admin";
string pass = "1234"; 

cout << "Enter username: "; 
cin >> username; 

cout << "Enter password: "; 
cin >> pass; 

if (username == "admin" && pass == "1234") {
    cout << "Access granted." << endl;
} else {
    cout << "Access denied." << endl; 
}

// part c: 
int age;
bool isTuesday = false; 

cout << "Enter your age: "; 
cin >> age; 

cout << "Enter day of the week: "; 
cin >> isTuesday; 

if (age <= 12 || isTuesday) {
    cout << "You qualify for a free pass at the arcade." << endl;      
} else {
    cout << "You don't qualify for a free pass." << endl;
}

}