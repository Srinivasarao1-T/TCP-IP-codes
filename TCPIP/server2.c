#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/socket.h>
#include<string.h>
#include<error.h>
#include<arpa/inet.h>
#include<netinet/in.h>
int sfd;
int main(int argc ,char *argv[])
{
	if (argc!=2)
	{
		printf("./server port\n");
                exit(0);
	}
        sfd=socket(AF_INET,SOCK_STREAM,0);
	if(sfd<0)
	{
		perror("socket fail");
		exit(0);
	}
        struct sockaddr_in s ,c;
	s.sin_family=AF_INET;
        s.sin_port=htons(atoi(argv[1]));
	s.sin_addr.s_addr=inet_addr("0.0.0.0");
	printf("socket is connected\n");
	if(bind(sfd,(const struct sockaddr*)&s,sizeof(s))<0)
	{
		perror("bind fail");
		exit(0);
	}
	printf("bind is connected\n");
	if(listen(sfd,1)<0)
	{
		perror("listen fail");
		exit(0);
	}
	int cfd;
	printf("listen is connected\n");
        int size=sizeof(c);
	cfd=accept(sfd,(struct sockaddr*)&c,&size);
	if(cfd<0)
	{
		perror("accept fail one");
		exit(0);
	}
	printf("accept call is accepted for client one\n");
	int cfd2;
	cfd2=accept(sfd,(struct sockaddr*)&c,&size);
	if(cfd2<0)
	{
		perror("accept fail two");
		exit(0);
	}
        printf("accept call for client two\n");
	char buff[100];
	int ret=fork();
	while(1){
              if(ret==0){
		recv(cfd,buff,sizeof(buff),0);
		send(cfd2,buff,strlen(buff)+1,0);
	      }
	      else 
	      {
		      recv(cfd2,buff,sizeof(buff),0);
		      send(cfd,buff,strlen(buff)+1,0);
	      }
	      
	}
	
}
