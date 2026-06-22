#include<iostream>
using namespace std;

int main(){
int x[] ={6,6,75,1,0,7,4,5,67,8,888,753};
int n=sizeof(x)/sizeof(x[0]);
int min = x[0];
int max;
for(int i=1;i<n;i++){
    if(x[i]<min){
        min = x[i];
    }else{
        max = x[i];
    }
}
cout<<"Minimum: "<<min<<endl;
cout<<"Maximum: "<<max<<endl;
return 0;
}