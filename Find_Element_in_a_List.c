#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    int n;
    scanf("%d", &n);
    getchar();

    //===== Declare Local Variables / Functions here if required =====

int a=0,b;
    char** strings = (char**)malloc(n * sizeof(char*));
    for (int i = 0; i < n; i++) {
        strings[i] = (char*)malloc(100 * sizeof(char));
        fgets(strings[i], 100, stdin);
        strings[i][strcspn(strings[i], "\n")] = 0;
    }

    char s[100];
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = 0;

    //===== Write Your Logic Here =====
for (int i=0;i<n;i++){
    if (strcmp(s,strings[i])==0){
    a=1;
    b=i;
    break;}
    else a=0;
}

if (a==1)
printf("True %d",b);

else
printf("False -1");
}