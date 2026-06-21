#include <stdio.h>
#include <string.h>
#include <math.h>

int main()
{
    int n,i;
    double t,a,d,m;
    scanf("%d",&n);
    double v[n];
    i=0;
    while (i<n)
    {
        scanf("%lf",&v[i]);
        i++;
    }
    i=0;
    t=0;
     while (i<n)
    {
        t=t+v[i];
        i++;
    }
    a=t/n;
    i=0;
    m=0;
    while (i<n)
    {
        m=m+((v[i]-a)*(v[i]-a));
        i++;
    }
    m=m/n;
    d=sqrt(m);
    printf("%.2lf",d);
    return 0;
}