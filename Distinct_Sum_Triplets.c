#include <stdio.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    int n;
    scanf("%d", &n);

    //===== Declare Local Variables / Functions here if required =====


    int count = 0;

    //===== Write Your Logic Here =====
for (int i=1;i<=n;i++){
    for (int j=1;j<=n;j++){
        for (int k=1;k<=n;k++){
            if ((i+j+k==n)&&(i<j)&&(j<k)&&(k<=n)) count++;
        }
    }
}
printf("%d",count);

}