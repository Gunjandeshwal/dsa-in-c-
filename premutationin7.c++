#include<iostream>
#include<string>
using namespace std;
char permutation(string st1,string st2){
    int count[26]={0};
    for(int i=0;i<st1.length();i++){
        int index=st1[i]-'a'; // assum that all in lower case
        count[index]++;
    }
    // travers st2 string in window of siz st1 length and campare
    
}
int main(){
    string st1;
    string st2;
    cout<< " enter st1";
    getline(cin,st1);
    cout<< " enter st2";
    getline(cin,st2);
    permutation(st1,st2);
}