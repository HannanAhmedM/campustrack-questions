#include <stdio.h>
#include <string.h>
#include <stdbool.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char password[1000];
    scanf("%s", password);

    //===== Declare Local Variables / Functions here if required =====


    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    int len = strlen(password);

    //===== Write Your Logic Here =====
for (int i=0;i<len;i++){
    if (password[i]>='A'&&password[i]<'Z') hasUpper=true;
    if (password[i]>='a'&&password[i]<'z') hasLower=true;
    if (password[i]>='0'&&password[i]<'9') hasDigit=true;
}

if (hasDigit==true&&hasUpper==true&&hasLower==true) printf("Valid Password");
else printf("Invalid Password");
}