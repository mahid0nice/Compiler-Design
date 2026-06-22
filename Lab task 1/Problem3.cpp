#include<iostream>
using namespace std;

void check_comment(string x){
    bool y = false;
    for(int i = 0; i<x.length();i++){
        if(x[i]=='/' && x[i+1]=='/'){
            cout<<"Single Line Commnet"<<endl;
            break;
        }else if(x[i]=='/' && x[i+1]=='*' && x[x.length()-2]=='*' && x[x.length()-1]=='/'){
            cout<<"Multi Line Comment"<<endl;
            break;
        }else{
            y = true;
        }
    }

    if(y){
        cout<<"Not a comment"<<endl;
    }
}

int main(){
    string x;
    cout<<"Enter a comment using ('//' or '/*' and '*/') :";
    getline(cin,x);

    check_comment(x);
    return 0;
}