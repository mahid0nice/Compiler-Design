#include<iostream>
using namespace std;

void check_identifier(string x){

    bool y = false;
    int i = 0;
    if((x[i]>='a' && x[i]<='z') || (x[i]>='A' && x[i]<='Z') ||x[i]=='_'){
        if((x[i+1]>='0'&& x[i+1]<='9') || (x[i]>='a' && x[i]<='z') || (x[i]>='A' && x[i]<='Z') ||x[i]=='_' ){
            cout<<"Valid identifier"<<endl;
        }
    }else{
        cout<<"Invalid identifier"<<endl;
    }
}


int main(){
    string x;
    cin>>x;
    check_identifier(x);
}