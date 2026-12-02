#include <stdio.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char s[100001];
    scanf("%s", s);

    //===== Declare Local Variables / Functions here if required =====

int len=strlen(s);
    //===== Write Your Logic Here =====
for (int i=0;i<len;i++){
    // s[i]=s[i]+1;
    printf("%c\n",s[i]+1);

}

}