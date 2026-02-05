#include <stdio.h>

int main() {
    int age=20;
    if(age<=10){
        printf("baby");
    }
    else if(age<=18){
        printf("child");
    }
    else if(age<=35){
        printf("youth");
    }
    else{
        printf("mature citizen");
    }

    return 0;
}