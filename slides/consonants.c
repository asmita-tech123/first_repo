#include <stdio.h>
int main(){
   /* char c=getchar();
    int n=0;
    while(c!='\n'){
        if(c<'a' || c>'z') continue;
        if (c!= 'a' && c!= 'e' && c!='i' && c!='o' && c!='u'){
            n++;
        }   
        c=getchar();
    }
    printf("%d",n);*/
    /*int n=0;
    char c;
    while((c=getchar())!='\n'){
        if(c<'a' || c>'z') continue;
        if (c!= 'a' && c!= 'e' && c!='i' && c!='o' && c!='u'){
            n++;
        }
        
    }
    printf("%d",n);*/
    int n=0;
    char c;
    while((c=getchar())!='\n'){
        if('a'<=c && c<='z'&& c!='a' && c!='e' && c!='i' && c!='o' && c!='u'){
            n++;
        }
        else continue;
    }
    printf("%d",n);
}
//second or third method is better becuase the char c is assigned value in while loop itself before checking..