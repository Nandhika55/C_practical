#include<stdio.h>
int main(){
    FILE*fp;
    fp=fopen("myfile.txt","w");
    if(fp==NULL){
        printf("file not created");
    }else{
        printf("file successfully created");
    }
    fclose(fp);
    return 0;
}