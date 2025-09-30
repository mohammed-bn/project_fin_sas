#include <stdio.h>
#include <string.h>

#define ROUGE     "\033[1;31m"
#define VERT   "\033[1;32m"
#define JUEN  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define viole "\033[1;35m"
#define Bleu_ciel  "\033[1;36m"
#define RESET   "\033[0m"

typedef struct
{
    char nom[20];
    char prenom[20];
    int id;
    char email[60];

}info_client;

info_client clion[1];

void G_creation_profil();
void system_dachat_client();







// mes fonction 
// char* strcapy(char distination[], char source[]);
// int m_strcmp(char s1[], char s2[]);