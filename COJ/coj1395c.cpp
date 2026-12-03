#include<stdio.h>

int n,m,a[15],idx; 

void dfs(int k)
{
	if(idx>m)return ;
	else if(k>n)
	{
		if(idx==m)
		{
			for(int i=1;i<=m;i++)printf("%d ",a[i]);
			printf("\n");
		}
		return ;
	}
	a[++idx]=k;
	dfs(k+1);
	idx--;
	dfs(k+1);
}

int main()
{
	scanf("%d %d",&n,&m);
	dfs(1);
	return 0;
}
