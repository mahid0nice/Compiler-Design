#include<iostream>
using namespace std;

void check_arithmetic_opertator(string x){
    int count=0;
    for(int i= 0; i<x.length();i++){
        if(x[i]=='+' || x[i]=='-'|| x[i]=='*'||x[i]=='/' || x[i]=='%' || x[i]=='='){
            count+=1;
            cout<<"operator "<<count<<": "<<x[i]<<endl;
        }
    }
}

int main(){
    string x;
    cout<<"Enter a calculation :";
    getline(cin,x);

    check_arithmetic_opertator(x);
    return 0;
}