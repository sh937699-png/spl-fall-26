#include <stdio.h>
int calcsum(int arr[],int n);
int main() {
    int i,n,sum=0;
    int arr[100];
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
    sum=sum+arr[i];
    }
    printf("Sum In Main:%d\n",sum);
calcsum(arr,n);
    return 0;
}
int calcsum(int arr[],int n){
int i,sum=0;
 for(i=0;i<n;i++){
sum=sum+arr[i];
}
printf("Sum In Function:%d\n",sum);
}