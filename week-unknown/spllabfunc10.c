#include <stdio.h>
#include <math.h>
int power(int n,int i);
int main() {
    int n,i;
    scanf("%d %d",&n,&i);
    
power(n,i);
    return 0;
}
int power(int n,int i){
    int ans;
ans=pow(n,i);
printf("%d to the power %d %d",n,i,ans);

return ans;
}