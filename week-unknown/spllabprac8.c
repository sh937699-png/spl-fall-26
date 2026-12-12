#include <stdio.h>

int main() {
   
   int i,n;
   int arr[100];
   scanf("%d",&n);
   for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
   } 
   int max=arr[0],index=0;
    for(i=0;i<n;i++){
    if(arr[i]>max){
     max=arr[i];
     index=i;
     
     }
     } 
    printf("max:%d index:%d",max,index);
    return 0;
}
