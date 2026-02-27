#include <iostream>
#include <fstream>
#include <string>

using namespace std;


void registerUser() {
    string username, password;
    cout << "\n--- Register ---" << endl;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    
    ifstream checkFile(username + ".txt");
    if (checkFile) {
        cout << "Error: Username already exists!" << endl;
        return;
    }

    
    ofstream file(username + ".txt");
    file << username << endl << password;
    file.close();

    cout << "Registration successful!" << endl;
}


bool loginUser() {
    string username, password, u, p;
    cout << "\n--- Login ---" << endl;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream file(username + ".txt");
    if (!file) {
        cout << "Error: User not found!" << endl;
        return false;
    }

    getline(file, u);
    getline(file, p);

    if (u == username && p == password) {
        cout << "Login successful! Welcome, " << username << "!" << endl;
        return true;
    } else {
        cout << "Error: Incorrect password." << endl;
        return false;
    }
}

int main() {
    int choice;
    while (true) {
        cout << "\n1. Register\n2. Login\n3. Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) registerUser();
        else if (choice == 2) loginUser();
        else break;
    }
    return 0;
}