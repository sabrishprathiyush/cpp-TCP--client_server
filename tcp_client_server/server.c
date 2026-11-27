#include<stdio.h>
#include<stdlib.h>
int get()
{
    char filename[200];
    recv(newsockfd,filename,sizeof(filename),0);
    FILE *fp;
    fp=fopen(filename,"r");
    if (fp==NULL)
    {
        printf("not present\n");
        fp=fopen(filename,"w");
        send(newsockfd,&ack,sizeof(ack),0);

     
    }
    else
    {
        char choice;
        printf("your choice:\n");
        scanf("%c",&choice);
        if(choice=='y'||choice=='Y')
        {
            printf("user accepted to overwrite the file\n");   //asking the user to overwrite in the file

            FILE *fp=fopen(filename,"w");
            fclose(fp);
        }
        else
        {
            printf("user not accepted \n");  //denied
        }
    }
    char buffer[512];
    ssize_t bytes_received;
    int ack;
     bytes_received = recv(newsockfd, buffer, sizeof(buffer), 0);
     if(bytes_received<0)
     { 
        ack=0;
        send(newsockfd,&ack,sizeof(ack),0);


     }
     else
     {
        FILE *fp=fopen(filename,"w");
        ack=1;
        send(newsockfd,&ack,sizeof(ack),0);
        
     }

}