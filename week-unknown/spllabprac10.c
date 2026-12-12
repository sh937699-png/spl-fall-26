#include <stdio.h>

int main() {
    int i,n,key,found=0;
    int arr[100];
    scanf("%d",&n);
    
    for(i=0;i<=n;i++){
        scanf("%d",&arr[i]);
        }
scanf("%d",&key);
for(i=0;i<=n;i++){
        if(arr[i]==key){
            if(!found){
            printf("found at index position:%d",i);
            found=1;
        }

}
    if(!found)
        printf("NOT FOUND");
    
    return 0;
}
