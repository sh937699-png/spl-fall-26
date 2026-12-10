#include <stdio.h>

int main() {
    int n,i;
    int A[100],B[100],C[100];
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&A[i]);
    }
    for(i=0;i<n;i++){
        scanf("%d",&B[i]);
    }
    for(i=0;i<n;i++){
        C[i]=A[i]+B[i];
        }
        for(i=0;i<n;i++){
            printf("%d",C[i]);
        }
    
    return 0;
}
