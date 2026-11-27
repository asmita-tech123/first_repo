#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
   srand((unsigned int)time(NULL));
   unsigned int num = rand(); //random number
   unsigned int guess;
   scanf("%u",&guess);
   if (num==guess) return 0;
   else if(num>guess) printf("your guess is smaller..the correct answer is %d",num);
   else printf("your guess is larger..the correct answer is %d",num);
}
/* srand sets the seed for the "random" generation of numbers...
here we took seed as time elapsed in seconds since 00:00 jan 1st 1970..
so seed changes every time program is run */
/* the rand() is a simple random generator..its not truly random since
there is a fixed algorithm to produce so*/
