
#include<stdio.h>
#include<stdlib.h>
#include<ctype>
int main(int arge,char*argv[]){
    FILE*src*dest;
    char ch;
    if(arge!=3){
        printf("usage :%s<source><destination>\n",argv[0]);
        return 1;
    }
    src=fopen(argv[1],"r");
    dest=fopen(argv[1],"w");
    if(src==NULL||dest==NULL){
        printf("Error opening file \n");
        return 1;
    }
    while((ch=fgetc(src))!=EOF){
        fputc(ch,dest);
        char++;
        if(ch=='\n')
          lines++;
        if(isspace(ch))
          isword=0;
        else if (isword==0){
            isword=1;
            word++;
        }
    }
fprintf(dest,"\n\n Total character:%d\n",char);
fprintf(dest," Total words:%d\n"words);
fprintf(dest,"\n\n Total character:%d\n",char): 
fprintf(dest," Total lines:%d\n",lines);
fclose(src);
fclose(dest);
printf("File copied successfully with statistics oppended\n");
return 0;
    
}