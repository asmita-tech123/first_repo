#include <iostream>
using namespace std;
int main(){
    int a, b,sum;
    cout<<"enter the two numbers: ";
    cin>>a>>b;
    sum=a+b;
    if(sum%2 ==0){
        cout<<"the sum is even"<<endl;
    }
    else{
        cout<<"the sum is odd";
    }

}