#include<iostream>
using namespace std;

string count(string x) {
    int i = 0; // starting index of character array
    string result = ""; // To store the compressed string
    while (i < x.length()) {
        int j = i + 1;
        while (j < x.length() && x[i] == x[j]) {
            j++;
        }
        // Append the character to result
        result += x[i];
        
        int count = j - i; // j is the last index where x[i] occurred, and i is the first
        if (count > 1) {
            result += to_string(count); // Add the count if greater than 1
        }
        
        i = j; // Move i to the next new character
    }

    return result; // Return the compressed string
}

int main() {
    string x;
    cout << "Enter the string: ";
    getline(cin, x);
    
    string compressed = count(x); // Get the compressed version
    cout << "Compressed String: " << compressed << endl;
    
    return 0;
}
