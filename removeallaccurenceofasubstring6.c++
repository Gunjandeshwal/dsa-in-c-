#include<iostream>
#include<string>
using namespace std;
char accurance(string st,string part){
    while(st.length()!=0 && st.find(part)<st.length()){// jo part ha uski  length st sa choti honi chiya
    st.erase(st.find(part),part.length()); // st.find()=> find element which is persent and st.erase=>used to erase   this part
    cout<< st;
}
}
int main(){
    string st;
    cout<< " enter your string";
    getline(cin,st);
    string part;
    cout<< " enter your part which is removed";
    cin>> part;
    accurance(st,part);
    
}