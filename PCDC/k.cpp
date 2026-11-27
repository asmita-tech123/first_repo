#include <iostream>
using namespace std;
int main(){
    int t;
    while(t--){
        int x,y;
        scanf("%d %d",&x,&y);
        printf("%d\n",(x^y)&-(x^y)); //x xor y= x^y
    }
}