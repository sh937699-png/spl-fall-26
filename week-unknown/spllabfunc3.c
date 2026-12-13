#include <stdio.h>
void evenodd(int num);
int main() {
   int n;
   scanf("%d",&n);
   evenodd(n);

    return 0;
}
void evenodd(int num){
if(num%2==0){
    printf("even");
}
else{
    printf("odd");
}



}