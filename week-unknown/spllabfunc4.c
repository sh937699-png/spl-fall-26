#include <stdio.h>
void posnegzero(int n);
int main() {
    int n;
    scanf("%d",&n);
    
posnegzero(n);
    return 0;
}
void posnegzero(int n){
if(n>0){
    printf("positive\n");
}
else if(n<0){
    printf("negative\n");
}
else{
    printf("zero\n");
}

}