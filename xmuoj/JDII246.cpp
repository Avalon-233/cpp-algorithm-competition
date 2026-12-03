#include<bits/stdc++.h>
using namespace std;

long long w[2000005],sum[2000005];
long long p[1000005],d[1000005];
int q[2000005];
bool f[2000005];

int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>p[i]>>d[i];
        w[i]=p[i]-d[i];
        sum[i]=sum[i-1]+w[i];
    }
    for(int i=n+1;i<=2*n;i++)
    {
        w[i]=w[i-n];
        sum[i]=sum[i-1]+w[i];
    }

    int head=0,tail=1;
    for(int i=1;i<=2*n;i++)
    {
        while(sum[i]<sum[q[tail]]&&tail>head)tail--;
        q[++tail]=i;
        if(q[head+1]<i-n)head++;
        if(i>n&&sum[q[head+1]]>=sum[i-n-1]&&w[i]>=0)
            f[i-n]=1;
    }

    for(int i=1;i<=n;i++)
    {
        int station = n+1-i;
        int prev =(station==1)?n:station-1;
        w[i]=p[station]-d[prev]; 
        sum[i]=sum[i-1]+w[i];
    }
    for(int i=n+1;i<=2*n;i++)
    {
        w[i]=w[i-n];
        sum[i]=sum[i-1]+w[i];
    }

    head=0,tail=1;
    memset(q,0,sizeof q);
    for(int i=1;i<=2*n;i++)
    {
        while(sum[i]<sum[q[tail]]&&tail>head)tail--;
        q[++tail]=i;
        if(q[head+1]<i-n)head++;
        if(i>n&&sum[q[head+1]]>=sum[i-n-1]&&w[i]>=0)
            f[2*n+1-i]=1;
    }

    for(int i=1;i<=n;i++)
    {
        if(f[i])cout<<"TAK"<<endl;
        else cout<<"NIE"<<endl;
    }
    return 0;
}
