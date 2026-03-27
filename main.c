#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include "bib_conv.h"


int main()
{
int B,N,B2,S,D,DE,dE,d,J,rs,jk,verif=1;//declaration des variables globales de type entier
char Nhex[100],Nhex3[100];//declaration des variable globales de type chaine de caractere
do//boucle pour convertire autant de fois que voulu
{
    printf("veuillez choisir dans le menu suivant la base dans la quelle est code votre nombre:\n1-introduire(2)si votre nombre est en binaire.\n2-introduire(8)si votre nombre est en octale.\n3-introduire(10)si votre nombre est en decimal.\n4-introduire(16)si votre nombre est en hexadecimal.\n");//a travers ce message nous demandons a l'utilisateur d'introduire la base du nombre qu'il veut convertir
    scanf("%d",&B);//recuperer la base du nombre
    printf("veuillez choisir la base vers la quelle vous voudriez convertir votre nombre selon le menu suivant:\n1-introduire(2)si vous voullez convertir vers le binaire.\n2-introduire(8)si vous voullez convertir vers l'octale.\n3-introduire(10)si vous voullez convertir vers le decimal.\n4-introduire(16)si vous voullez convertir vers l'hexadecimal.\n");//demander a l'utilisateur d'introduire la base vers la quelle il veut convertir sont nombre
    scanf("%d",&B2);//recuperer la base du nombre
       if((B!=16)&&(B2!=16))//verifier si la base du nombre est differente de l'hexadecimale et la base vers la quelle il veut convertir est aussi differente de cette derniere
         {
            printf("veuillez introduir votre nombre:\n");//demander le nombre a convertir
            scanf("%d",&N);//recuperer le nombre a convertire dans une variable de type entier
            while(verif_base(N,B)==0)//verifier si le nombre est bien code dans la base introduite par l'utilisateur
                {
                   printf("le nombre introduit n'est pas dans la base %d,veulliez introduire un autre nombre",B);//message qui signale a l'utilisateur que le nombre introduit n'est pas dans la bonne base et lui demander d'introduir un autre nombre
                   scanf("%d",&N);//r�cuperer le nombre
                }
            if((B==10)&&((B2==8)||(B2==2)))//verifier si la base du nombre est le decimale et que la base vers la quelle convertire est l'octale ou l'hexadecimale
                {
                   S=decimal_bas(N,B2);//stocker le resultat de la fonction decimal_bas qui convertit le nombre de la base 10 � l'une des deux base octale ou binaire dans une variable de type entier
                   printf("la conversion est %d",S);//afficher le resultat de la convertion
                }else
                     {
                        if(((B==2)||(B==8))&&(B2==10))//verifier si la base du nombre est le binaire ou l'octale et que la base vers la quelle convertire est le decimale
                             {
                                J=base_decimal(N,B);//stocker le resultat de la fonction base_decimal qui convertit le nombre de la base 8 ou 2 au decimale dans une variable de type entier
                                printf("la convertion %d",J);//afficher le resultat de la convertion
                             }else
                                  {
                                     if((B==2)&&(B2==8))//verifier si la base du nombre est le binaire et que la base vers la quel convertir est l'octale
                                          {
                                              d=base_decimal(N,B);//stocker le resultat de la fonction base_decimal qui convertit le nombre du binaire au decimale dans une variable de type entier
                                              D=decimal_bas(d,B2);//stocker le resultat de la fonction decimal_bas qui convertit le resultat de l'action pr�c�dente du decimale vers l'octale dans une variable de type entier
                                              printf("la convertion %d",D);//afficher le resultat de la convertion
                                          }else
                                               {
                                                   if((B==8)&&(B2==2))//verifier si la base du nombre est l'octale et que la base vers la quel convertir est le binaire
                                                        {
                                                            dE=base_decimal(N,B);//stocker le resultat de la fonction base_decimal qui convertit le nombre de l'octale au decimale dans une variable de type entier
                                                            DE=decimal_bas(dE,B2);//stocker le resultat de la fonction decimal_bas qui convertit le resultat de l'action pr�c�dente du decimale vers le binaire dans une variable de type entier
                                                            printf("la convertion %d",DE);//afficher le resultat de la convertion
                                                        }
                                               }
                                 }
                   }
          }else
                   {
                         if((B==16)&&(B2==10))//verifier si la base du nombre est l'hexadecimale et que la base vers la quel convertir est le decimale
                              {
                                  printf("veuillez introduir votre nombre:\n");//demander a l'utilisateur d'enter le nombre coder en hexadecimale
                                  scanf("%s",&Nhex);//recuperer le nombre sous forme de chaine de caractere
                                  while(verif_hexa(Nhex)==0)//une boucle (tanque) qui avec l'appel de la fonction verif_hexa qui verifie si le nombre introduit est bien en hexadecimal vas dans le cas ou non entrer dans la boucle
                                      {
                                          printf("le nombre introduit n'est pas dans la base %d,veulliez introduire un autre nombre",B);//signaler que le nombre n'est pas en hexadecimale et demander a l'utilisateur d'introduire un autre nombre
                                          scanf("%s",&Nhex);//recuperer le nombre dans une variable chaine de caractere
                                      }
                                  hexa_decimal(Nhex,B);//appel de la procedure qui vas convertir le nombre vers le decimale et afficher le resultat
                              }else
                                   {
                                       if((B==10)&&(B2==16))//verifier si la base du nombre est le decimale et que la base vers la quel convertir est l'hexadecimale
                                          {
                                              printf("veuillez introduir votre nombre:\n");//demander d'entrer le nombre a convertir
                                              scanf("%d",&N);//recuperer le nombre � convertire
                                              while(verif_base(N,B)==0)//verifier si le nombre est bien cod� dans la base introduite par l'utilisateur
                                                 {
                                                     printf("le nombre introduit n'est pas dans la base %d,veulliez introduire un autre nombre",B);//message qui signale a l'utilisateur que le nombre introduit n'est pas dans la bonne base et lui demander d'introduir un autre nombre
                                                     scanf("%d",&N);//r�cuperer le nombre
                                                 }
                                              deci_hexa(N,B2);//faire appel a la procedure deci_hexa qui convertit le nombre du decimale a l'hexadecimal puis affiche le resultat de la convertion
                                          }else
                                              {
                                              if((B==16)&&((B2==2)||(B2==8)))//verifier si la base du nombre est l'hexadecimal et que la base vers la quel convertir est le binaire ou l'octale
                                                 {
                                                    printf("veuillez introduir votre nombre:\n");//demander d'introduire le nombre a convertir
                                                    scanf("%s",&Nhex3);//recuperer le nombre dans une variable chaine de caractere
                                                    while(verif_hexa(Nhex3)==0)//une boucle (tanque) qui avec l'appel de la fonction verif_hexa qui verifie si le nombre introduit est bien en hexadecimal vas dans le cas ou non entrer dans la boucle
                                                        {
                                                             printf("le nombre introduit n'est pas dans la base %d,veulliez introduire un autre nombre",B);//signaler que le nombre n'est pas en hexadecimale et demander a l'utilisateur d'introduire un autre nombre
                                                             scanf("%s",&Nhex3);//recuperer le nombre dans une variable chaine de caractere
                                                        }
                                                    jk=hex_deci_inter(Nhex3,B);//recuperer le resultat de la fonction hex_deci_inter qui convertie le nombre de l'hexadecimal au decimal (base inermediaire) dans une variable intermediaire
                                                    printf("la conversion du nombre est:%d",decimal_bas(jk,B2));//affichage du resultat de la fonction decimal_bas qui convertit le resultat de l'instruction precedente vers l'octale ou le binaire (celon la base voulue
                                                 }else
                                                      {
                                                        if(((B==2)||(B==8))&&(B2==16))//verifier si la base du nombre est le binaire ou l'octale et que la base vers la quel convertir est l'hexadecimale
                                                           {
                                                               printf("veuillez introduir votre nombre:\n");//demander d'entrer le nombre a convertir
                                                               scanf("%d",&N);//recuperer le nombre dans une variable de type entier
                                                               while(verif_base(N,B)==0)//verifier si le nombre est bien cod� dans la base introduite par l'utilisateur
                                                                   {
                                                                        printf("le nombre introduit n'est pas dans la base %d,veulliez introduire un autre nombre",B);//message qui signale a l'utilisateur que le nombre introduit n'est pas dans la bonne base et lui demander d'introduir un autre nombre
                                                                        scanf("%d",&N);//r�cuperer le nombre
                                                                   }
                                                               rs=base_decimal(N,B);//stocker le resultat de la fonction base_decimal qui convertit du binaire ou octale au decimale dans une variable de type entier
                                                               deci_hexa(rs,B2);//faire appel a la procedure qui convertit le resultat de l'instruction precedente vers l'hexadecimal puis affiche le resultat
                                                            }
                                                      }
                                              }
                                  }
                   }
   printf("\nsi vous voullez effectuer une autre convertion veuillez introduire le chiffre (1)\n");//donner la chance a l'utilisateur d'effectuer une autre convertion si voulu en inseranr le chiffre 1
   scanf("%d",&verif);//recuperer le resultat dans une variable de type entier
}while(verif==1);
   return 0;
   }
