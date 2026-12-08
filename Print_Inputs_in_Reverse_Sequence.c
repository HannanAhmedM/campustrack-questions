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


    char **strings = (char **)malloc(n * sizeof(char *));
    for (int i = 0; i < n; i++) {
        strings[i] = (char *)malloc(100 * sizeof(char));
        fgets(strings[i], 100, stdin);
        strings[i][strcspn(strings[i], "\n")] = 0;
    }

    //===== Write Your Logic Here =====
for (int i=n-1;i>=0;i--){
    fputs(strings[i],stdout);
    printf("\n");
}

}