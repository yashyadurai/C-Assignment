#include <stdio.h>

int main()
{
   int n,k,sum=0;
   float r=0;
    int ar[100]={};
    scanf("%d", &n);
    for(int i=0;i<n;i++){
        scanf("%d", &ar[i]);
    }
    for(int j=0;j<n;j++){
        
        sum +=ar[j];
    }printf("sum of array = %d\n", sum);
    
    r=sum/n; 
     printf(" average of an array = %.1f ", r);
    
    return 0;
}