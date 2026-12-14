#include <stdio.h>
int shelterfee(int hours);
int main() {
int n,i,total=0,highest=0,fees;
int hours[100];
printf("Enter numberof people:");
scanf("%d",&n);
printf("Enter hours:");
for(i=0;i<n;i++){
    scanf("%d",&hours[i]);
}printf("Fees:");
for(i=0;i<n;i++){  
fees=shelterfee(hours[i]);
printf(" %d",fees);
total=total+fees;
if(fees>highest){
    highest=fees;
}
}
printf("\ntotal collection: %d\n",total);
printf("highest fees: %d\n",highest);
    return 0;
}
int shelterfee(int hours){
int total=0,highest=0,fees;
if(hours<=2){
    return 50;
}
else{
    return 50+(hours-2)*20;
}
}
// printf("Total collection:");
// total=total+fees;
// printf("%d",total);
// printf("Highest fees:");

// if(fees>highest){
//     highest=fees;
// }
// printf("%d",highest);
// }