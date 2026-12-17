#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "mp3.h"
#include <ctype.h>

//Text color macros
#define RESET   "\033[0m"
#define BLACK   "\033[0;30m"
#define RED     "\033[0;31m"
#define GREEN   "\033[0;32m"
#define YELLOW  "\033[0;33m"
#define BLUE    "\033[0;34m"
#define MAGENTA "\033[0;35m"
#define CYAN    "\033[0;36m"
#define WHITE   "\033[0;37m"

//Function to change endianess of variable
void change_endian(void * ptr,int n)
{
    unsigned char *p = (unsigned char *)ptr;
    int k=n-1;
    for(int i=0;i<n/2;i++)
    {
        unsigned char t=p[i];
        p[i]=p[k];
        p[k]=t;
        k--;
    }
}

//Function to view the details of song
void view_details(char song[])
{
    //File pointer to work with song
    FILE *fptr=fopen(song,"r");
    if (fptr == NULL)//Checking whether file is present or not
    {
        printf(RED"File not present\n"RESET);
        return;
    }

    //Skipping Header
    fseek(fptr,10,SEEK_CUR);
    int count=0;//Variable for count of tags read
    while (count<6)
    {
        char tag[5];
        int size=0;
        if(fread(tag,4,1,fptr)!=1)//Reading tag
        {
            break;
        }
        tag[4]='\0';
        fread(&size,4,1,fptr);//Reading size of data in tag
        change_endian(&size,4);
        if(size<=0)
        {
            break;
        }
        fseek(fptr,2,SEEK_CUR);//Skipping Flag
        char info[size];
        fread(info,size,1,fptr);//Reading data from tag
        info[size-1]='\0';
        if(strcmp(tag,"TIT2")==0)//Checking whether the tag is title
        {
            printf(CYAN"Title: "RESET"%s\n",info+1);
            count++;
        }
        else if(strcmp(tag,"TYER")==0)//Checking whether the tag is Year
        {
            printf(CYAN"Year of Release: "RESET"%s\n",info+1);
            count++;
        }
        else if(strcmp(tag,"TALB")==0)//Checking whether the tag is Album
        {
            printf(CYAN"Album: "RESET"%s\n",info+1);
            count++;
        }
        else if(strcmp(tag,"TCON")==0)//Checking whether the tag is Genre
        {
            printf(CYAN"Genre of Song: "RESET"%s\n",info+1);
            count++;
        }
        else if(strcmp(tag,"COMM")==0)//Checking whether the tag is Comments
        {
            printf(CYAN"Comment of file: "RESET"%s\n",info+1);
            count++;
        }
        else if(strcmp(tag,"TPE1")==0)//Checking whether the tag is Artist
        {
            printf(CYAN"Artist: "RESET"%s\n",info+1);
            count++;
        }
    } 
    fclose(fptr);
}