#include <stdio.h>
int main()
{
    int b[5],c[5]={0};
    int i;
    int a[5]={1,2,3,4};
    for(i=0;i<5;i++)
    {
        scanf("%d",&b[i]);
    }
    c[0]=11;
    c[1]=34;
    c[4]=736;

    for(i=0;i<5;i++)
    {
        printf("%d\n\n\n%d\n\n\n%d",a[i],b[i],c[i]);
    }
}