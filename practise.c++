#include<iostream>
using namespace std;

string count(string x) {
    int i = 0;
    string result = "";
    
    while (i < x.length()) {
        char currentChar = x[i];
        int count = 1;
        
        // Count the occurrences of the current character
        while (i + 1 < x.length() && x[i] == x[i + 1]) {
            count++;
            i++;
        }
        
        // Append the character to the result
        result.push_back(currentChar);
        
        // If count is greater than 1, append the count
        if (count > 1) {
            result += to_string(count);
        }
        
        i++;
    }
    return result;
}

int main() {
    string x;
    cout << "Enter x: ";
    getline(cin, x);
    string cam = count(x);
    cout << "Counted string is: " << cam << endl;
}

