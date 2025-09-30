#include "G_profil.c"

void system_dachat_client()
{
    int chois;
    printf(JUEN"=================SYSTEM D ACHAT CLIEN=================\n"RESET);
    printf(BLUE"1_ Gestion du profil client.\n"RESET);
    printf(BLUE"2_ Gestion du solde virtuel.\n"RESET);
    printf(BLUE"3_ Consultation des produits.\n"RESET);
    printf(BLUE"4_ Effectuer un achat.\n"RESET);
    printf(BLUE"5_ Mes statistiques.\n"RESET);
    printf(BLUE"0_ Quitter l application\n"RESET);
    printf(JUEN"Votre choix: ");
    scanf("%d", &chois, RESET);
    while (chois < 0 || chois > 6)
    {
        printf(ROUGE"Attention! le nomber in correct veuillez saisir votre choix: ",RESET);
        scanf("%d",chois);
    } 
    switch (chois)
    {
    case 1: G_profil_clion();
    break;
    }
    
    
    
}