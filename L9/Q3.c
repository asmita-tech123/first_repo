#include <stdio.h>
#include <stdlib.h>
 /*Use the atoi function from stdlib.h to convert a string of digits to a number like we saw in class. For a
string str, atoi(str) will return the integer value of the string until the first non-digit is encountered.
For instance, if str = "123acd", then atoi(str) will return the integer 123.
• If the string is empty (""), contains only text ("abc"), or begins with an invalid character, it returns 0.
• Automatically skips any leading whitespace characters (like spaces or tabs) before it starts looking for numbers.
• atoi("   123") → Skips the initial spaces, parses 123, and returns 123.
• atoi("12   3") → Parses 12, hits the space in the middle, and stops. Returns 12.
• atoi(" 12 34") → Skips the first space, parses 12, hits the middle space, and stops. Returns 12.
*/

int main(){
    char str[100];
    fgets(str,100,stdin);
    int i=0;
    while(str[i]!='\n'){
        i++;
    }
    str[i]='\0';
    char op;
    if(str[0]<48 || str[0]>57){
        printf("Syntax Error!\n");
        return 0;
    }
    int j=0;
    while(1){
        if(str[j]>='0' && str[j]<='9'){
            j++;
        }
        else if(str[j]=='+' || str[j]=='-' || str[j]=='/' || str[j]=='*'){
            op=str[j];
            break;
        }
        else{
            printf("Syntax Error!\n");
            return 0;
        }
    }
    char s[100]={'\0'};
    int k=j+1;
    int l=0;
    while(1){
        if(str[k]>='0' && str[k]<='9'){
            s[l]=str[k];
            k++;
            l++;
        }
        else{
            if(str[k]!='\0' || (str[k]=='\0' && k==j+1)){
                printf("Syntax Error!\n");
                return 0;
            }
            else if(str[k]=='\0'){
                break;
            }
        }
    }
    int a= atoi(str);
    int b= atoi(s);
    switch(op){
        case '+': printf("%d",a+b);
        break;
        case '-': printf("%d",a-b);
        break;
        case '*': printf("%d",a*b);
        break;
        case '/': printf("%d",a/b);
        break;
    }
}