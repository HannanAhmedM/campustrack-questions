#include <stdio.h>

//===== Declare Imports here if required =====
#include<math.h>
//===== Declare Global Variables / Functions here if required =====


int main() {
    int n, k;
    scanf("%d", &n);
    scanf("%d", &k);

    //===== Declare Local Variables / Functions here if required =====

int sum;
    //===== Write Your Logic Here =====
for (int i=2;i<=n;i++){
    sum+=pow(i,k);
}

printf("%d",sum);

}