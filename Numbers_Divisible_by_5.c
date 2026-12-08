#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    int n;
    scanf("%d", &n);

    //===== Declare Local Variables / Functions here if required =====
int lastind=0;

    int *nums = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; ++i) {
        scanf("%d", &nums[i]);
    }

    //===== Write Your Logic Here =====
for (int i=n-1;i>=0;i--){
    if (nums[i]%5==0){ lastind=i; break;}
}


printf("[");
for (int i=0;i<n;i++){
    if (nums[i]%5==0) {
        if (i==lastind)
        printf("%d",nums[i]);
        else printf("%d, ",nums[i]);

        }
}
printf("]");

}