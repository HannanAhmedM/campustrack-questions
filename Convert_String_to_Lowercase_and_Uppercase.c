#include <stdio.h>
#include <string.h>
#include <ctype.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char s[1000];
    scanf("%s", s);

    //===== Declare Local Variables / Functions here if required =====
    int i;

    int len = strlen(s);
    char lower[1000];
    char upper[1000];

    //===== Write Your Logic Here =====
for (i=0;i<=len-1;i++){
    lower[i]=tolower((unsigned char)s[i]);
    printf("%c",lower[i]);}
    printf("\n");
for (i=0;i<=len-1;i++){ 
    upper[i]=toupper((unsigned char)s[i]);
    printf("%c",upper[i]);
}

}