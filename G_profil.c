#include "header.h"
void G_creation_profil()
{
    printf(viole"Saisie nom :");
    scanf("%s", clion[0].nom);
    printf("saisir prenom :");
    scanf(" %s", clion[0].prenom);
    sprintf(clion[0].email,"%s.%s@gmail.com",clion[0].nom,clion[0].prenom);
    clion[0].id = 1; 
    printf("%s", clion[0].email);
    printf("%d", clion[0].id);
}
void G_profil_clion()
{
    int chois;
    printf(JUEN"==========Profil============\n"RESET);
    printf(viole"1_ Creation de profil.\n");
    printf("2_ Modification du profil.\n");
    printf("3_ Consultation du profil.\n");
    printf("veuillez sisi: ");
    scanf("%d", &chois, RESET);
    while (chois < 0 || chois > 5)
    {
        printf(ROUGE"Attention! le nomber in correct veuillez saisir votre choix: \n",RESET);
        scanf("%d",chois);
    } 
    switch (chois)
    {
    case 1: G_creation_profil(); break;
    
    default:
        break;
    }

}