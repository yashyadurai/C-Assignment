#include <stdio.h>

int main()
{
   int n,k,sum=0,m;
    int ar[100]={};
    scanf("%d", &n);
    for(int i=0;i<n;i++){
        scanf("%d", &ar[i]);
    } printf("enter the number you want to search = ");
    scanf("%d", &m);
    for(int j=0;j<n;j++){
        if (ar[j]==m){
            printf(" your number %d is founded in arr", m);
        }
    }
    
    return 0;
}