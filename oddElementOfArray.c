#include <stdio.h>

int main()
{
   int n,k,sum=0;
    int ar[100]={};
    scanf("%d", &n);
    for(int i=0;i<n;i++){
        scanf("%d", &ar[i]);
    } printf("odd elements are  ");
    for(int j=0;j<n;j++){
        if(ar[j]%2 != 0){
            printf("%d  ", ar[j]);
        }
    }
    
    return 0;
}