#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    int n;
    scanf("%d", &n);

    //===== Declare Local Variables / Functions here if required =====
    int i;
    
    int *numbers = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; ++i) {
        scanf("%d", &numbers[i]);
    }

    //===== Write Your Logic Here =====
int max=numbers[0];
for (i=0;i<n;i++){
    if (numbers[i]>max) max=numbers[i];
}

printf("%d",max);

}