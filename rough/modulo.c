#include <stdio.h>
int main(){
    printf("%d\n",2%-8);
    printf("%d\n",-2%8);
    printf("%d\n",-7%3);
    printf("%d\n",7%-3);
    //the answer takes the sign of the left operand!!
    //modulo operator takes only integers operands!!
}