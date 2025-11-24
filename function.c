#include<stdio.h>
int do_square(int n){
    
}
int do_sum(int n,int p, int s){
    printf("the sum is = %d", n+p+s);
    return n+p+s;
}
int do_multiply(int a, int b){
    printf("the multiply is = %d", a*b);
    return a*b;
}
int main(){
    int result=do_sum(3,4,5);
    int results= do_multiply(9,8);
    
    return 0;
}