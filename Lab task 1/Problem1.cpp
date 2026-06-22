#include<iostream>
using namespace std;

void check_numeric_constant(string number){
    bool x = false;
    for(int i=0;i<number.length();i++){
        if(number[i]>='0'&& number[i]<='9'){
            x = true;
        }else{
            x = false;
            break;
        }
    }

    if(x){
        cout<<"Numeric constant"<<endl;
    }else{
        cout<<"Not numeric"<<endl;
    }
}

int main(){
    string number;
    cout<<"Enter a number :";
    cin>>number;

    check_numeric_constant(number);
    return 0;
}