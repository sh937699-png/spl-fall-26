#include <stdio.h>

int main() {
    int n,i,num,pos;
    scanf("%d",&n);
    int arr[n+1];
    
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Number:");
    scanf("%d",&num);
    printf("Position:");
    scanf("%d",&pos);
for(i=n;i>pos;i--){
    arr[i]=arr[i-1];
}
arr[pos]=num;
n++;
for(i=0;i<n;i++){
        printf("%d",arr[i]);
    }




    return 0;
}
