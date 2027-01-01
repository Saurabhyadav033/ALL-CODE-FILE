#include<stdio.h>
#include <string.h>
void main ()
{
	char vowels[50];
	int v=0,c=0,a;
	int len = strlen(vowels);	
	scanf("%s",&vowels);
	   for(int a=0;a<len;a++)	
    	{
    	if(vowels[a]=='a'||vowels[a]=='e'||vowels[a]=='i'||vowels[a]=='o'||vowels[a]=='u')
    	{
    		v++;
		}
		else
		{
		c++;
    	}
	}
	printf("There are %d vowels",v);
}