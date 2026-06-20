// reverse a word in string
#include<iostream>
#include<string>
using namespace std;
int main(){
    string str="hello world what are you doing today";
    int i=0,j=str.length()-1;
    while(i<j){
        swap(str[i++],str[j--]);
    }
    cout<<str;
}