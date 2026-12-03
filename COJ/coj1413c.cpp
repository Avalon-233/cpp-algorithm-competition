#include<stdio.h>
#include<string.h>

char text[25],s[25][15];

int sub(char *m)
{
	for(char *p0=text;*p0!='\0';p0++)
	{
		char *p1=p0;
		char *p2=m;
		while(*p1==*p2&&p1&&p2)
		{
			p1++;p2++;
		}
		if(*p2=='\0')return 1;
	} 
	return 0;
}

int main()
{
	int n,cnt=0;
	scanf("%d\n%s",&n,text);
	for(int i=1;i<=n;i++)
		scanf("%s",s[i]);
	for(int i=1;i<=n;i++)
		if(sub(s[i]))cnt++;
	printf("%d\n",cnt);
	return 0;
 } 
