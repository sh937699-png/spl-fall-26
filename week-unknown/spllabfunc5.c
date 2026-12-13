#include <stdio.h>
void greatlessequ(int n,int m);
int main() {
    int n,m;
    scanf("%d",&n);
    scanf("%d",&m);

greatlessequ( n,m);
    return 0;
}
void greatlessequ(int n,int m){
if(n>m){
    printf("%d is greater than %d",n,m);
}
else if(n<m){
    printf("%d is less than %d",n,m);
}
else{
    printf("%d is equal to %d",n,m);
}


}