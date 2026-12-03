//固定头部开始
#include <stdio.h>
#include <math.h>
//固定头部结束

//你的代码开始
int prime(int x)
{
	if(x<2)return 0;
	for(int i=2;i<=x/2;i++)
		if(x%i==0)return 0;
	return 1;
}
void OddDiv(int n)
{
	for(int i=2;i<=n/2;i++)
	    for(int j=i;j<=n/2;j++){
	    	if(prime(i)&&prime(j)&&prime(n-i-j))
	    	{
	    		printf("%d=%d+%d+%d",n,i,j,n-i-j);
	    		return ;
			}
		}
}
void EvenDiv(int n)
{
	for(int i=2;i<=n/2;i++)
	    if(prime(i)&&prime(n-i))
	    {
	    	printf("%d=%d+%d",n,i,n-i);
	    	return ;
		}
}
//你的代码结束

//固定尾部开始
int main()
{
  int n;
  scanf("%d", &n);
  (n % 2 == 0) ? EvenDiv(n) : OddDiv(n);
  return 0;
}
//固定尾部结束
