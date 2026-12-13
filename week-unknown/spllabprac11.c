#include <stdio.h>

int main() {
   int i,n;
   int A[100],B[100];
   scanf("%d",&n);
   for(i=0;i<n;i++){
    scanf("%d",&A[i]);
   }
   for(i=0;i<n;i++){
    B[i]=A[n-1-i];
   }printf("ArrayA:");
for(i=0;i<n;i++){
    printf("%d",A[i]);
   }
   printf("\n");
   printf("ArrayB:");
for(i=0;i<n;i++){
    printf("%d",B[i]);
   }




            

    return 0;
}
