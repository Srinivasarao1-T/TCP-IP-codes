#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
	gets(str);
	int len=0;
     int l=strlen(str);
        if(str[0]!=' ')
        {
                len++;
        }

        for(int i=0;i<l;i++)
        {
                if(str[i]==' ')
                {
                        len++;
                        for(;i<l;i++)
                        {
                                if(str[i]!=' '){

                                        break;
                                }
                        }
                }
        }
      printf("%d",len);

}
