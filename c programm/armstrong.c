#include<stdio.h>
#include<conio.h>
void main(){
    int temp,n,r;
    int sum=0;
    printf("Enter three digit no. to find armstrong no.");
    scanf("%d",&n);
    temp=n;
    while(n>0)
    {
        r=n%10;
        sum=sum+r*r*r;
        n=n/10;

    }
    if(sum==temp)
    {
        printf("It's armstrong number");
    }
    else{
        printf("it's not armstrong no." );
    }
}