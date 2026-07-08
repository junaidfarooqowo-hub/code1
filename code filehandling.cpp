#include <iostream>
#include <fstream>
#include <string>
using namespace std;

string name, nationality;
int age;

void storeData() {
    string ageStr;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Enter your age: ";
    getline(cin, ageStr);
    age = stoi(ageStr); // convert string to int

    cout << "Enter your nationality: ";
    getline(cin, nationality);

    ofstream outfile("userdata.txt");
    outfile << name << endl;
    outfile << age << endl;
    outfile << nationality << endl;
    outfile.close();
}

void readData() {
    ifstream infile("userdata.txt");
    string ageStr;
    getline(infile, name);
    getline(infile, ageStr);
    age = stoi(ageStr);
    getline(infile, nationality);
    infile.close();
}

void showName() { cout << "Name: " << name << endl; }
void showAge() { cout << "Age: " << age << endl; }
void showNationality() { cout << "Nationality: " << nationality << endl; }

int main() {
    storeData();
    readData();

    int choice;
    cout << "What would you like to see?\n";
    cout << "1. Name\n";
    cout << "2. Age\n";
    cout << "3. Nationality\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch(choice) {
        case 1: showName(); break;
        case 2: showAge(); break;
        case 3: showNationality(); break;
        default: cout << "Invalid choice" << endl;
    }

    return 0;
}
