#ifndef MP3_H
#define MP3_H

int validate_filename(char song[]);
int validate_year(const char * year);
int validate_cmnt(const char * cmnt);
int validate_genre(const char * gnr);
int validate_artist(const char * art);
int validate_album(const char * al);
int validate_title(const char * title);
void view_details(char song[]);
void change_endian(void * ptr,int n);
void help_user();
void edit_detail(char* argv[]);
void edit_tag(char * argv[]);
void reload_mp3(const char* song);
#endif
