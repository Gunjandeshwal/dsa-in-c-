#include<iostream>
#include<cstring>
#include<string>
using namespace std;
char maximumcharacter(string name){
    int arr[26]={0};// 26 characterr hota ha
    int number=0;
    // creat count character
    for(int i=0;i<name.length();i++){
        char ch = name[i];
        // for lower case
        if(ch>='a' && ch <='z'){
            number=ch-'a';

        }
        // for upper character tp find number
        else{
            number= ch-'A';

        }
        arr[number]++; // it is count of array character which is involved in this

    }
    //  find maximum acc character
    int maxi=-1;
    int ans=0;
    for(int i=0;i<26;i++){
        if(maxi< arr[i]){
            ans=i;
            maxi=arr[i];
        }
    }
    char finalanswer ='a'+ans; // convert into charcter form it is in number from
    return finalanswer;


}
int main(){
    string name;
    cout<< " enter string";
    cin>> name;
    maximumcharacter(name);
    cout << " maximum number of accourencee is :"<<  maximumcharacter(name);
}
