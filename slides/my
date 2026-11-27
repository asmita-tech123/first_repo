#include <stdio.h>
/*int main(){
    int x,y;
    char op;
    scanf("%c",&op);
    while(op != 'q' && op != 'Q'){
         printf("Enter x and y:\t",x,y);
         scanf("%d %d",&x,&y);
         switch(op){
            case '+':
            printf("%d\n",(x+y));
            break;
            case '-':
            printf("%d\n",(x-y));
            break;
            case '*':
            printf("%d\n",x*y);
            break;
            case '/':
            printf("%f\n",(float)x/y);
            break;
            default: printf("Invalid operator\n");
         }
         while(getchar()!='\n'); //while condition only.. no work to be given inside the loop as checking itself is the desired task..dont keep {}...
         printf("Enter the operand: ");
         scanf("%c",&op);
         // use scanf(" %c").. or use getchar thingy
    }
    return 0;

}*/
//The below program uses DO-WHILE loop instead
int main(){
    char op;
    int x,y;
    char ans;
    do{
        scanf("%d %d",&x,&y);
        do{
            getchar();
            op=getchar();
        }while(op !='+' && op !='-' && op!='*' && op!='/');
        switch(op){
            case '+':printf("%d",x+y);
            break;
            case '-':printf("%d",x-y);
            break;
            case '*':printf("%d",x*y);
            break;
            case '/':printf("%d",(float)x/y);

        }
        getchar();
        ans=getchar();
    }while(ans!='n');
    
}