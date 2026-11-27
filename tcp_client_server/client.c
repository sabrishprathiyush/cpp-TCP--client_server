#include<stdio.h>
#include<stdlib.h>
#include <stddef.h>
int validate(char ip[])
{
    for(int i=0;ip[i]!='\0';i++)
    {
        if(ip[i]=='.')// validate the ip address
        {
            return 0;
        }
    }
    return 1;
}
int connect()
{
    char ip[20];
    printf("enter the ip address\n");
    scanf("%s",ip);
    if(validate(ip)==0)
    {
        printf("1.get\n 2.put\n 3.mode\n 4.exit\n");
    }
    else
    {
        printf("error:not ip address\n");

    }
struct sockaddr_in serv_addr;

serv_addr.sin_family = AF_INET;
serv_addr.sin_port = htons(8080);

inet_pton(AF_INET, ip, &serv_addr.sin_addr);


}
int put()
{
    char filename[200];
    scanf("%s",filename);
    FILE *fp=fopen(filename,"r");
    

  
    if(fp==NULL)
    {
        printf("error:file name does not exist\n");
            scanf("%n",&n);
            printf("1.get\n2.put\n.3 mode\n 4.exit\n");       

    }
    else
    {
        send(sockfd,filename,strlen(filename)+1,0);
    }
   
   
char buffer[512];
size_t bytes_read;
int ack;

while ((bytes_read = fread(buffer, 1, sizeof(buffer), fp)) > 0)
{
    while (1)
    {
        send(sockfd, buffer, bytes_read, 0);

        recv(sockfd, &ack, sizeof(ack), 0);

        if (ack == 1)
        {
            printf("Packet acknowledged\n");
            break;      // Read next packet
        }

        printf("Resending packet...\n");
    }
}
    
}
