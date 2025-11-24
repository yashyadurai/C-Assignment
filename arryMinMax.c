

#include <stdio.h>

int main()
{
    int n,temp,k;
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
        for(int l=0;l<n;l++){
            if(ar[k]<ar[l]){
                temp=ar[k];
                ar[k]=ar[l];
                ar[l]=temp;
            }
        }
    }printf("max element of array is %d\n ", ar[n-1]);
    printf("min element of array is %d ", ar[0]);

    return 0;
}