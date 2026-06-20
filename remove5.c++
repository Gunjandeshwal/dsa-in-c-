#include<iostream>
#include<string>
using namespace std;
char remove(string st){
    for(int i=0;i<st.length();i++){
             if(st[i] == ' ') {  // Check if the character is a space
                  st[i]='@';// Replace space with '@'
        } else {
                 st[i];  // Otherwise, add the character to temp
        }
       
    }
    cout<< st;
    
}
int main(){
    string st;
    cout << " enter st";
    getline(cin,st);
    remove(st);
   // cout << " sentence is :"<< remove(st);
}