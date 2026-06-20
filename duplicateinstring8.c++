#include<iostream>
using namespace std;
char duplicate(string x){
    string temp=" ";
    int i=0;
    while(i<x.length()){
        if(x[i]==x[i++]){
            temp.push_back(x[i]);
            
        }
        else{
            temp.push_back(x[i]);
        }
        i++;
    }
    cout<< temp;   
}
int main(){
    string x;
    cout<< " enter  x :";
    getline(cin,x);
    duplicate(x);
}