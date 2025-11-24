
#include <stdio.h>

int main()
{
    int n,l,temp=0,k;
    int ar[n]={};
    scanf("%d", &n);
    for(int i=0;i<n;i++){
        scanf("%d", &ar[i]);
    }
     printf("elements of array are  ");
    for(int j=0;j<n;j++){
        printf("%d ",ar[j]);
    }printf("\n");
    for( k=0;k<n;k++){
        for( l=0;l<n-1;l++){
            if(ar[l]>ar[l+1]){
                temp=ar[l];
                ar[l]=ar[l+1];
                ar[l+1]=temp;
            } 
        }printf("%d ", ar[k]);
    }

    return 0;
}