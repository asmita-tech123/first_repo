#include <stdio.h>
// code i wrote initially in L3
/*int main(){
    char d= 'E';
    int x=0;
    int y=0;
    char t;
     scanf("%c",&t);
    while (t!='X'){
        if(d=='E'){
            if (t=='L') d='N';
            else if (t=='R') d='S';
            else x++;
        }
        else if(d=='W'){
            if (t=='L') d='S';
            else if (t=='R') d='N';
            else x--;
        }
        else if(d=='N'){
            if (t=='L') d='W';
            else if (t=='R') d='E';
            else y++;
        }
        else if(d=='S'){
            if (t=='L') d='E';
            else if (t=='R') d='W';
            else y--;
        }
        scanf(" %c",&t);

    }
    printf("%d %d %c",x,y,d);
    return 0;
}*/
//BETTER CODE
int main(){
    int dir=0;
    /*very important: here dont take dir = 0 while you are using dir-- if c=='L', though it seems correct,
     the program falls due to a modulo bug...
    because in C the number left to % cannot be negative i.e, -1%4 is -1 not 3....so instead if you want to use dir =0, 
    instead of updating as dir--, use dir = dir +3..this will ensure the bug does not occur*/
    char d;
    int x=0;
    int y=0;
    char c=getchar();
    while(c!='X'){
        if(c=='L'){
            dir=dir+3;
        }
        else if(c=='R'){
            dir ++;
        }
        else if(c=='F'){
            if (dir%4 == 0) x++;
            else if(dir%4 ==1) y--;
            else if(dir%4 == 2) x--;
            else if(dir%4 ==3) y++;

        }
        c=getchar();
    }
            if (dir%4 == 0) d='E';
            else if(dir%4 ==1) d='S';
            else if(dir%4 == 2) d='W';
            else if(dir%4 ==3) d='N';
    printf("%d %d %c",x,y,d);
}
