/*DOCUMENTATION:
  NAME: Arun Kondath
  REG_NO: 25031_063
  START_DATE: 17-12-2025
  END_DATE: 10-01-2026
  DESC: This is a MP3 Tag Reader and Editor projects using structures, files and Command Line Arguments
*/

#include<stdio.h>
#include<string.h>
#include "mp3.h"

// Text color macros
#define RESET   "\033[0m"
#define BLACK   "\033[0;30m"
#define RED     "\033[0;31m"
#define GREEN   "\033[0;32m"
#define YELLOW  "\033[0;33m"
#define BLUE    "\033[0;34m"
#define MAGENTA "\033[0;35m"
#define CYAN    "\033[0;36m"
#define WHITE   "\033[0;37m"


int main(int argc, char * argv[])
{
    //Checking the operation type 
    if(strcmp(argv[1],"-v")==0)
    {
        //validation of file
        if(validate_filename(argv[2]))
        {
            view_details(argv[2]);
        }
        else
        {
            printf(RED"INVALID FILENAME OR FILE EXTENSION\n"RESET);
        }
    }
    else if(strcmp(argv[1],"-e")==0)
    {
        //validation of file
        if(validate_filename(argv[4]))
        {
            edit_detail(argv);
        }
        else
        {
            printf(RED"INVALID FILENAME OR FILE EXTENSION\n"RESET);
        }
    }
    else if((strcmp(argv[1],"-h")==0)||(strcmp(argv[1],"-help")==0))
    {
        //Help mode to help user with functioning of application
        help_user();
    }
    else
    {
        printf(RED"INVALID ARGUMENT\n"RESET);
    }
}
