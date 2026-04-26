#include<stdio.h>
#include<arpa/inet.h>
#include<sys/socket.h>
int main()
{
   socklen_t len;
   int add;
   int sdf=socket(AF_INET,SOCK_DGRAM,0);
   if(getsockopt(sdf,SOL_SOCKET,SO_RCVBUF,&add,&len)<0)
   {
	   perror("error");
	   return 0;
   }
   printf("%d\n",add);
   add=4026;
   if(setsockopt(sdf,SOL_SOCKET,SO_RCVBUF,&add,len)<0)
   {
	   perror("error");
	   return 0;
   }
   printf("%d\n",add);
   if(getsockopt(sdf,SOL_SOCKET,SO_RCVBUF,&add,&len)<0)
   {
	   perror("error");
	   return 0;
   }
   printf("%d\n",add);
   
}
