#include <stdio.h>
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

//Instructions to be followed by user
void help_user()
{   
    printf(GREEN"--------------------------------------------------------------------------------------------------\n"RESET);
    printf(GREEN"--------------------------INSTRUCTIONS TO READ OR EDIT TAGS IN MP3 FILES--------------------------\n"RESET);
    printf(GREEN"--------------------------------------------------------------------------------------------------\n"RESET);
    printf(BLUE"How to Read and display Tags?\n"RESET);
    printf("-Use the command \" ./a.out -v <filename.mp3>\" to read the details of the required file\n");
    printf("-Just replace the \"filename\" in the command with the required file\n");
    printf(BLUE"How to Edit Tags?\n"RESET);
    printf("-Use the command \" ./a.out -e <tagcode> <info> <filename.mp3>\" to edit the detail of required file\n");
    printf("-Just replace the \"Tagcode\" with the required detail to be modified,\"filename\" with required\n");
    printf("-\"info\" with the information that needed to be changed in the specific tag\n");
    printf(YELLOW"Note: While giving info if it has spaces enter the string with double or single quote\n"RESET);
    printf("-But only one Tag can be edited at a time\n");
    printf(GREEN"--------------------------------\n"RESET);
    printf(GREEN"The Six Tagcodes are as follows:\n"RESET);
    printf(GREEN"--------------------------------\n"RESET);
    printf(CYAN"\"-t\""RESET " -> Title of the song\n");
    printf(CYAN"\"-y\""RESET" -> Year of song release\n");
    printf(CYAN"\"-A\""RESET" -> Album\n");
    printf(CYAN"\"-g\""RESET" -> Genre of the song\n");
    printf(CYAN"\"-a\""RESET" -> Artist of the song\n");
    printf(CYAN"\"-c\""RESET" -> Comments about song\n");
    printf(GREEN"--------------------------------\n"RESET);
}