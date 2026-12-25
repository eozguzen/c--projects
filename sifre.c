#include <stdio.h>
int main(void)
{
	int x=0,i,j,s;
	char word[30],kucuk[]= "abcdefghijklmnopqrstuvwxyz",buyuk[]="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	printf("enter a password: ");
	scanf("%s",&word);
	printf("how many letters skipped: ");
	scanf("%d",&s);
	while(word[x]!='\0')
	{
		x++;
	}
	for(i=x-1; i>=0; i--)
	{
		for(j=0; j<26; j++)
		{
			if (word[i]==kucuk[j])
			{
				word[i]=kucuk[(j+s)%26];
				break;
			}
			
			if (word[i]==buyuk[j])
			{
				word[i]=buyuk[(j+s)%26];
				break;
			}
		}
	}
	printf("hide password: %s\n",word);
	return 0;
}
