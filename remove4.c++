#include<iostream>
#include<string>
using namespace std;

string remove(string st) {
    string temp = "";  // Initialize an empty string
    for(int i = 0; i < st.length(); i++) {
        if(st[i] == ' ') {  // Check if the character is a space
            temp.push_back('@');  // Replace space with '@'
        } else {
            temp.push_back(st[i]);  // Otherwise, add the character to temp
        }
    }
    return temp;  // Return the modified string
}

int main() {
    string st;
    cout << "Enter your string: ";
    getline(cin, st);  // Using getline to allow spaces in input
    cout << "String after removing spaces: " << remove(st) << endl;
}

