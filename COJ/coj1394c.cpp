#include<stdio.h>

int n,s[20],cnt;

void dfs(int i)
{
	if(i>n)
	{
		cnt++;
		for(int j=1;j<=n;j++)printf("%d",s[j]);
		printf("\n");
		return ;
	}
	for(int k=0;k<=1;k++){
		if(k==1&&s[i-1]==1)continue;
		s[i]=k; 
		dfs(i+1);
	}
}

int main()
{
	scanf("%d",&n);
	dfs(1);
	printf("%d",cnt);
	return 0;
}
