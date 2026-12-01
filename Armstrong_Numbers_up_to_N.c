#include <stdio.h>

//===== Declare Imports here if required =====
#include <math.h>

//===== Declare Global Variables / Functions here if required =====


int main() {
    int N;
    scanf("%d", &N);
    //===== Declare Local Variables / Functions here if required =====

int count=1;
int a,b,sum=0,lastdig;
    //===== Write Your Logic Here =====
for (int i=1;i<=N;i++){
    sum=0;
    count=0;
    a=i; b=i;

    while (a>=0){
        a=a/10;
        count++;
        if (a==0) break;
    }

    while (b!=0){
        lastdig=b%10;
        sum+=pow(lastdig,count);
        lastdig=0;
        b=b/10;
    }
    if (sum==i) printf("%d\n",i);
    
}



}