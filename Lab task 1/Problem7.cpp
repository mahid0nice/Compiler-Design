#include<iostream>
using namespace std;

int main(){
    string firstname,lastname;
    cout<<"Enter your first name :";
    getline(cin,firstname);
    cout<<"Enter your last name :";
    getline(cin,lastname);
    cout<<endl;

    cout<<"Your full name is :"<<firstname+" "+lastname<<endl;
    return 0;
}