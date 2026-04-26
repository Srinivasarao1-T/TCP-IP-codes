#include<stdio.h>
#include<string.h>
int main()
{
	char buf[100]="abcdefghijklmnopqrstuvwxyz";
	 printf("%s\n",buf+30);
	 bzero(buf+2,5); 
	 printf("%s\n",buf);
	 printf("after bzero:%s\n",buf+2);
	 printf("%s\n",buf+9);
	 printf("%s\n",buf+30);
}
