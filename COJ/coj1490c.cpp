#include<stdio.h>
#include<string.h>

char t[1005],s[1005];

int main()
{
	fgets(t, sizeof(t), stdin);
	fgets(s, sizeof(s), stdin);
	char *p0=s;
	for(char *p=t;*p;p++)
	{
		if(*p0!='\n'&&*p==*p0)p0++;
	}
	if(*p0=='\n'||*p0=='\0')printf("1");
	else printf("0");
	return 0;
}
