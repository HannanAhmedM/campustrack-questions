#include <stdio.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    int N;
    scanf("%d", &N);

    //===== Declare Local Variables / Functions here if required =====

int count=0;
    //===== Write Your Logic Here =====
for (int i=1;i<=N;i++){
    if (i%6==0&&i%8==0)
        count++;
}

printf("%d",count);

}