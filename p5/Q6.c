#include <stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
     srand(time(NULL));
     int b,c;
     int random= (rand()%9000) + 1000; //rand()%9000 lies btw 0 and 8999 therfore adding 1000 to it gives all possible 4 digit numbers!!
     printf("%d\n",random);
     int a[4];
     int g[4];
     for(int i=3;i>=0;i--){
        a[i]=random%10;
        random=random/10;
     }//random comes down to 0 after this!!
     int n;
     int turn=0;
     do{
        printf("Enter your guess: ");
        scanf("%d",&n);
        for(int i=3;i>=0;i--){
        g[i]=n%10;
        n=n/10;
     }//n comes down to 0
         b=0;
         c=0;
        for(int i=0;i<4;i++){
            int key=g[i];
            for(int j=0;j<4;j++){
                if(a[j]==key){
                    if(i==j) b++;
                    else c++;
                }
            }
        }
        turn++;
        printf("The number of bulls is %d and that of cows is %d\n",b,c);
        if(b==4) printf("you completed the game in %d guesses",turn);
     }while(b!=4); //while(n!=random) is wrong as they are both equal and 0 so loop never runs twice
}