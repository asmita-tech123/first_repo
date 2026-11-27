#include <stdio.h>
int main(int argc,char** argv){
    FILE *ptr=fopen(argv[1],"r");
    char line[256];
    int total=0;
    while(fgets(line,256,ptr)){ //fgets reads line by line
        for (int i = 0; line[i] != '\0'; i++) {
        int found_int=(line[i]=='i' && line[i+1]=='n' && line[i+2]=='t' && line[i+3]==' ');
        int found_char  = (line[i]=='c' && line[i+1]=='h' && line[i+2]=='a' && line[i+3]=='r' && line[i+4]==' ');
        int found_float = (line[i]=='f' && line[i+1]=='l' && line[i+2]=='o' && line[i+3]=='a' && line[i+4]=='t' && line[i+5]==' ');
        if(found_int||found_char||found_float) {
            total++; 
            for(int j=i;line[j]!='\0';j++){
                if(line[j]==',') total++; //important case when multiple variables declared on same line
            }
            break;
    }
}
}
printf("%d\n",total);
fclose(ptr);
}
//• Opening a .c file to check it, read it, or parse it? Use "r" (Text).
//• Creating or editing a .c file to generate source code? Use "w" or "a" (Text).
//. Creating an exact clone of a .c file (like a backup tool)? Use "rb" and "wb" (Binary) because you are strictly copying bytes without looking at the text.