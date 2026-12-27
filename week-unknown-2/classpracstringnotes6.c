#include <stdio.h>

int WordComp (char a[], char b[]) {

    for(int i = 0; a[i] != '\0'; i++){

        if(a[i] >= 'A' && a[i] <= 'Z'){
            a[i] += 32;
        }
    }

    for(int i = 0; b[i] != '\0'; i++){

        if(b[i] >= 'A' && b[i] <= 'Z'){
            b[i] += 32;
        }
    }

    int i = 0;

    while(a[i] != '\0'){
        if(a[i] != b[i]){
            return 1;
        }
        i++;
    }
    return 0;
}

int main ()
{
    char a[100];
    char b[100];

    printf("Enter the first word: ");
    fgets(a, sizeof(a), stdin);
    printf("Enter the second word: ");
    fgets(b, sizeof(b), stdin);

    if(WordComp(a, b) == 0){
        printf("\nThe Words Are Same\n");
    }
    else{
        printf("\nThe Words Are Not Same\n");
    }

    return 0;
}
