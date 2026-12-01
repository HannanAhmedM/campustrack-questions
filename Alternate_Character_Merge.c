#include <stdio.h>
#include <string.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char s1[1000], s2[1000];
    scanf("%s", s1);
    scanf("%s", s2);

    //===== Declare Local Variables / Functions here if required =====
int len=strlen(s1);
char s3[1000];
    //===== Write Your Logic Here =====
for (int i=0;i<len;i++){
    if (i==0||i%2==0){
        s3[i]=s1[i];
    }
    else s3[i]=s2[i];
}

for (int i=0;i<len;i++){
    printf("%c",s3[i]);
}
}