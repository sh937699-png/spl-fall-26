#include <stdio.h>

int main() {
    int i,n,count=0;
    scanf("%d",&n);
    char arr[100];
    for(i=0;i<=n;i++){
        scanf("%c",&arr[i]);
        char ch=arr[i];
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
        ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
        count++;
        }
     }
printf("count:%d\n",count);
    return 0;
}
