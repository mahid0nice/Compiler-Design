#include<iostream>
using namespace std;

int main(){
    int x[] ={4,6,75,4,6,7,4,5,67,8,88,753};
    int n = sizeof(x)/sizeof(x[0]);
    int sum = 0;
    for(int i = 0; i<n;i++){
        sum+=x[i];
    }
    float average = (float)sum/n;
    cout<<"average :"<<average<<endl;
    return 0;
}