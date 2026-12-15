#include<stdio.h>
int main()
{
    int a = 10;
    int b = 20;
    swap(a,b);
    printf("%d",a);
    printf("%d",b);
    void swap(int a,int b)
    {
     int  temp = a;
    a = b; 
    b = temp;
    printf("swap():a=%d,b=%d",a,b);
    }
}