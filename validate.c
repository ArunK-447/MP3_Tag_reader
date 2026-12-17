#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "mp3.h"
#include <ctype.h>

//Function to validate Filename
int validate_filename(char song[])
{
    int i=0;
    int len=strlen(song);
    if((len>0)&&isalpha(song[0]))
    {
        int dot=0;
        char ext[5];
        while(song[i])//Loop checks every single character 
        {
            //Checking fpr valid characters
            if(!((isalnum(song[i]))||(song[i]=='_')||(song[i]=='.')||(song[i]=='-')))
            {
                return 0;
            }
            if(song[i]=='.')
            {
                dot++;
                if(dot>1)
                {
                    return 0;
                }

                int len=strlen(song),k=0;
                for(int j=i+1;j<len;j++)//Loop to extract the extention from filename
                {
                    ext[k]=song[j];
                    k++;
                }
                ext[k]='\0';
            }
            i++;
        }
        if(song[len-1]=='.')//Checking whether extention is there or not
        {
            return 0;
        }
        if(dot!=1)//Checking whether . is present for extention
        {
            return 0;
        }
        if((strcmp(ext,"mp3")!=0))//Checking whether the extention is mp3 or not
        {
            return 0;
        }
    }
    else
    {
        return 0;
    }
    return 1;
}

//Function for validating Title
int validate_title(const char * title)
{
    int i=0;
    if(strlen(title)==0)
    {
        return 0;
    }
    while(title[i])
    {
        //Checking whether it has only valid characters
        if(!((isalnum((unsigned char)title[i]))||title[i]==' '||title[i]=='.'||title[i]=='_'||title[i]=='-'||title[i]==':'||title[i]=='/'||title[i]=='('||title[i]==')'||title[i]=='#'))
        {
            return 0;
        }
        i++;
    }
    return 1;
}

//Function for validating Album
int validate_album(const char * al)
{
    int i=0;
    if(strlen(al)==0)
    {
        return 0;
    }
    while(al[i])
    {
        //Checking whether it has only valid characters
        if(!((isalnum((unsigned char)al[i]))||al[i]==' '||al[i]=='#'||al[i]=='.'||al[i]=='_'||al[i]=='-'||al[i]==':'||al[i]=='/'))
        {
            return 0;
        }
        i++;
    }
    return 1;
}

//Function for validating Artist
int validate_artist(const char * art)
{
    int i=0;
    if(art[0]=='\0')
    {
        return 0;
    }
    while(art[i])
    {
        //Checking whether it has only valid characters
        if(!((isalpha((unsigned char)art[i]))||art[i]==' '||art[i]=='.'||art[i]==','||art[i]=='&'))
        {
            return 0;
        }
        i++;
    }
    return 1;
}

//Function for validating Genre
int validate_genre(const char * gnr)
{
    int i=0;
    if(gnr[0]=='\0')
    {
        return 0;
    }
    while(gnr[i])
    {
        //Checking whether it has only valid characters
        if(!((isalpha((unsigned char)gnr[i]))||gnr[i]==' '))
        {
            return 0;
        }
        i++;
    }
    return 1;
}

//Function for validation of comments
int validate_cmnt(const char * cmnt)
{
    if(strlen(cmnt)==0)
    {
        return 0;
    }
    return 1;
}

//Function for validation of year
int validate_year(const char * year)
{
    int len=strlen(year);
    if(len!=4)//Checeking whether year is only length of 4
    {
        return 0;
    }
    for(int i=0;i<len;i++)
    {
    if(!(isdigit((unsigned char)year[i])))//Checking whether year is only digits
    {
        return 0;
    }
    }
    return 1;
}
