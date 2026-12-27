#include <stdio.h>

int main() {
    char x[100];
    char y[100];
    int i,same =1;
    scanf("%s %s",x,y);
    while(x[i] !=0 || y[i] !=0){

char ch1 = x[i];
char ch2 = y[i];
if(ch1 >= 'A' && ch1 <= 'Z'){
    ch1=ch1+32;
}
if(ch2 >= 'A' && ch2 <='Z')
ch2=ch2+32; 
}
if(ch1 !=ch2){
    same =0;
    break;
}
    i++;
}
if(same==1){
    printf("same\n");
}
else{
    printf("not same\n");
}

    return 0;
}
