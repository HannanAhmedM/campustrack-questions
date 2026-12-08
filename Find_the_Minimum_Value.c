#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====
#include<string.h>

//===== Declare Global Variables / Functions here if required =====


int main() {
    char *line = NULL;
    size_t len = 0;
    ssize_t read;

    read = getline(&line, &len, stdin);

    //===== Declare Local Variables / Functions here if required =====
 int min=2000;
    const char delimiters[]=" \n";
    char *token;
    token=strtok(line,delimiters);

    while(token!=NULL){

        if (atoi(token)<min) min=atoi(token);
        token=strtok(NULL,delimiters);
    }
    //===== Write Your Logic Here =====
free(line);
printf("%d",min);
return 0;
}