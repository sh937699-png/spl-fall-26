#include <stdio.h>
void printchar(char ch);
int main() {
 char ch;
 scanf("%c",&ch);   
    
printchar(ch);
    return 0;
}
void printchar(char ch){
printf("Value received from main:%c",ch);

}