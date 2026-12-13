#include <stdio.h>
void reverseorder(int arr[],int n){
    int i ;
 for(i=n-1;i>=0;i--)
 {
    printf("%d",arr[i]);
    
 }   
}
int main() {
 int n,i;
 int arr[100];
 scanf("%d",&n);
 for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
 }   for(i=0;i<n;i++){
    printf("%d",arr[i]);
    }
    printf("\n");
reverseorder(arr,n);
    return 0;
}

// void reverseorder(int arr[],int n){
// int i ;
//  for(i=n-1;i>=0;i--){
//     printf("%d",arr[i]);
    
//  }   



}