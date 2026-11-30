#include <stdio.h>
#include <string.h>

//===== Declare Imports here if required =====
#include<stdbool.h>

//===== Declare Global Variables / Functions here if required =====


int main() {
    char s[1001];
    scanf("%s", s);

    //===== Declare Local Variables / Functions here if required =====
char a[1000];

    int len = strlen(s);
    int isPalindrome = 1;

    //===== Write Your Logic Here =====

for(int i=0;i<=len;i++){
    a[i]=s[len-1-i];
};


if (strcmp(a,s)==0) printf("True");
else printf("False");

}