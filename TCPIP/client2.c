#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<netinet/in.h>
#include<sys/socket.h>
#include<arpa/inet.h>
int main(int argc,char *argv[])
{
	if(argc!=3)
	{
		printf("./exe port serverip\n");
		return 0;
	}
 int sfd;
 sfd=socket(AF_INET,SOCK_STREAM,0);
 struct sockaddr_in s;
 if(sfd<0)
 {
	 perror("socket fail");
	 exit(0);
 }
 s.sin_family=AF_INET;
 s.sin_port=htons(atoi(argv[1]));
 s.sin_addr.s_addr=inet_addr(argv[2]);
 if(connect(sfd,(struct sockaddr *)&s,sizeof(s))<0)
 {
	 perror("connect fail");
	 exit(0);
 }
 char ch[100];
 while(1)
 {
	 gets(ch);
	 send(sfd,ch,strlen(ch)+1,0);
	 recv(sfd,ch,sizeof(ch),0);
	 printf("%s\n",ch);
 }

	     
}
