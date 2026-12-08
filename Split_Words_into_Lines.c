#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char *line = NULL;
    size_t len = 0;
    ssize_t read;

    //===== Declare Local Variables / Functions here if required =====
(read = getline(&line, &len, stdin));
for (int i=0;i<read;i++){
    if (line[i]==' ')
    line[i]='\n';

    printf("%c",line[i]);
}
    if ((read = getline(&line, &len, stdin)) != -1) {
        char *token = strtok(line, " ");

        //===== Write Your Logic Here =====



// while (token!= NULL){
//     printf("%s\n",token);
//     token=strtok(NULL," ");
// }
    }

    if (line) {
        free(line);
    }

    return 0;
}