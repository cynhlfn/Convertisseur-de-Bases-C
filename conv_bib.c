#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

  int base_decimal ( int n ,int b)//fonction concue pour convertir de la base 8 ou 2 vers la base 10

 {
   int a,p,j,i;//variable locale de la fonction de type entier

   j=0;//initialisation de j a 0
   i=0;//initialisation de i a 0
   do
   {
     a=n%10;//la variable a reçoit le reste de division du nombre par 10 qui est l'un des chiffre du nombre introduit
     n=n/10;//la variable n recoit la dividion entiere de sa valeur precedente par 10
     p=a*pow(b,i);//stocker dans une variable de type entier la multiplication du nombres par la base puissance la position du nombre
     j=j+p;//stocker la somme des resultats obtenus dans l'instruction precedante dans une variable de type entier
     i++;//incrementation du compteur
   } while(n!=0);//sortir de la boucle quand le resultat de la division sera nul
     return j;//retourner la somme des multiplications successives
  }


    int decimal_bas (int n2,int b2)//fonction concue pour convertir de la base 10 vers la base 8 ou 2
{
    int o=1,s=0,R;//les variables locale de la fonction de type entier en initialisant la variable o et la variable s a 0
       do
   {
    R=n2%b2;//stocker le rest de division du nombre par la pase 2 ou 8 dans une variable de type entier
    s=s+R*o;//multiplier le resultat precedent par la valeur de o
    o=o*10;//multiplier la valeur de o par 10 pour pouvoire a chaque fois decaler le resultat d'un 0 pour que lors de l'addition on ait un resultat correcte à la fin
    n2=n2/b2;//diviser le nombre par la base
   }while (n2!=0);//sortire de la boucle quand le nombre resultatant de la division sera nul
    return s;//retourner comme resultat la somme qui est le resultat de la convertion du decimal vers l'octal ou le binair
}
void hexa_decimal (char Nhex1[100],int B1)//procedure qui affiche le resultat de la convertion de l'hexadecimal au decimal
{
    int n,l,Thex[100],b,o,Thex2[100],e,q,r;//les variable locale de la procedure sont 7 entier et deux tableau d'entier la precision de leurs utilités sera dans les commentaire qui accompagnent les instruction suivantes

           n=0;//initialisation de n a 0
           l=0;//initialisation de l a 0
           while(l<(strlen(Nhex1)))//boucle (tant que) qui vas parcourir la chaine de caractere qui contient le nombre en hexadecimal
           {
           switch (Nhex1[l])//une structure conditionelle de type (selon) qui verifira le contenue de la chaine precedente et attribura le chiffre qui correspond selon son code ascii
           {
           case 48:
               Thex[n]=0;
               break;
           case 49:
               Thex[n]=1;
               break;
           case 50:
               Thex[n]=2;
               break;
           case 51:
               Thex[n]=3;
               break;
           case 52:
               Thex[n]=4;
               break;
           case 53:
               Thex[n]=5;
               break;
           case 54:
               Thex[n]=6;
               break;
           case 55:
               Thex[n]=7;
               break;
           case 56:
               Thex[n]=8;
               break;
           case 57:
               Thex[n]=9;

               break;
           case 65:
               Thex[n]=10;

               break;
           case 66:
               Thex[n]=11;
               break;
           case 67:
               Thex[n]=12;

               break;
           case 68:
               Thex[n]=13;

               break;
           case 69:
               Thex[n]=14;
               break;
           default :
               Thex[n]=15;
               break;

           }
           n++;//incrementation du n pour remplire la case suivante du tableau d'entier
           l++;//incrementation du l pour verifier le caractere suivant de la chaine de caractere
           }
           b=0;//initialisation du compteur b a 0 qui est l'indice du tableau Thex
           o=strlen(Nhex1)-1;//incrementation du compteur o a la taille de la chaine-1 qui est l'indice du tableau Thex2
           do//une boucle qui permet de cree un nouveau tableau d'entier mais qui serai le miroire du premier tableau d'entier
           {
               Thex2[o]=Thex[b];//remplissage du tableau Thex2 avec les valeurs du tabeau Thex mais en commancant de la derniere valeur a la derniere
               o--;//decrementation du compteur o
               b++;//incrementation du compteur b
           }while((o<(strlen(Nhex1)))&&(b<(strlen(Nhex1))));//sortir de la boucle si b et o sont superieur ou egale a la taille de leurs tableaus respectifs qui est la taille de la chaine de caractere qui contient le nombre en hexadecimal
           r=0;//initialisation du compteur r a 0
           for(e=0;e<strlen(Nhex1);e++)//boucle pour qui va parcourir le tableau Thex2
           {
               q=Thex2[e]*(pow(B1,e));//stocker dans une variable q le resultat de la multiplication par la base a la puissance e qui est l'indice de la case actuelle du tableau
               r=r+q;//stocker le resultat de la somme dans une variable r
           }
           printf("la convertion %d",r);//afficher la sommr r
           return;

}
int hex_deci_inter (char Nhex4[100],int B3)//fonction qui fait le travail de convertion de l'hexadecimal au decimal en base intermediaire
{
     int n,l,Thex[100],b,o,Thex2[100],e,q,r;//declaration de 5 variable de type entier sur les quelles sont donnés les détails dans les commentaires suivants

           n=0;//initialisation du compteur n a 0
           l=0;//initialisation du compteur l a 0
           while(l<(strlen(Nhex4)))//boucle (tant que) qui vas parcourir la chaine de caractere qui contient le nombre en hexadecimal
           {
           switch (Nhex4[l])//une structure conditionelle de type (selon) qui verifira le contenue de la chaine precedente et attribura le chiffre qui correspond selon son code ascii
           {
           case 48:
               Thex[n]=0;
               break;
           case 49:
               Thex[n]=1;
               break;
           case 50:
               Thex[n]=2;
               break;
           case 51:
               Thex[n]=3;
               break;
           case 52:
               Thex[n]=4;
               break;
           case 53:
               Thex[n]=5;
               break;
           case 54:
               Thex[n]=6;
               break;
           case 55:
               Thex[n]=7;
               break;
           case 56:
               Thex[n]=8;
               break;
           case 57:
               Thex[n]=9;

               break;
           case 65:
               Thex[n]=10;

               break;
           case 66:
               Thex[n]=11;
               break;
           case 67:
               Thex[n]=12;

               break;
           case 68:
               Thex[n]=13;

               break;
           case 69:
               Thex[n]=14;
               break;
           default :
               Thex[n]=15;
               break;

           }
           n++;//incrementation du n pour remplire la case suivante du tableau d'entier
           l++;//incrementation du l pour verifier le caractere suivant de la chaine de caractere
           }
           b=0;//initialisation du compteur b a 0 qui est l'indice du tableau Thex
           o=strlen(Nhex4)-1;//incrementation du compteur o a la taille de la chaine-1 qui est l'indice du tableau Thex2
           do//une boucle qui permet de cree un nouveau tableau d'entier mais qui serai le miroire du premier tableau d'entier
           {
               Thex2[o]=Thex[b];//remplissage du tableau Thex2 avec les valeurs du tabeau Thex mais en commancant de la derniere valeur a la derniere
               o--;//decrementation du compteur o
               b++;//incrementation du compteur b
           }while((o<(strlen(Nhex4)))&&(b<(strlen(Nhex4))));//sortir de la boucle si b et o sont superieur ou egale a la taille de leurs tableaus respectifs qui est la taille de la chaine de caractere qui contient le nombre en hexadecimal
           r=0;//initialisation du compteur r a 0
           for(e=0;e<strlen(Nhex4);e++)//boucle pour qui va parcourir le tableau Thex2
           {
               q=Thex2[e]*(pow(B3,e));//stocker dans une variable q le resultat de la multiplication par la base a la puissance e qui est l'indice de la case actuelle du tableau
               r=r+q;//stocker le resultat de la somme dans une variable r
           }
           return r;//retourner la sommr r
}

void deci_hexa (int N1,int B21)//procedure qui affiche le resultat de la convertion du decimal a l'hexadecimal
{
    int yhex,M,ohex,phex,jhex,ihex,khex,Rhex[100],Yhex[100];//declaration de variable locale de type entier et d'auters de type tableau d'entier
    char Yhex2[100];//declaration d'une variable de type chaine de caractere
                yhex=0;//initialiser l'entier yhex a 0
                do//boucle repeter qui vas convertire le nombre en decimal vers l'hexadecimal en stockant chaque resultat d'une division successive dans la case qui lui correspond dans un tableau d'entier
                {
                 M=N1%B21;//recuperer le reste de la division sur la base qui est l'hexadecimal
                 Yhex[yhex]=M;//stocker le precedent resultat dans la case du tableau correspendantes
                 N1=N1/B21;//la variable du nombre reçoit sa division par la base 16
                 yhex++;//incrementation du compteur yhex
                }while(N1!=0);//sortir de la boucle quand la valeur de N1 sera nul
                ohex=yhex-1;//initialisation d'un compteur ohex a yhex qui est la taille du tableau d'entier precedent
                phex=0;//initialisation du compteur phex a 0 qui serai l'indice des case du tableau Yhex
                do//boucle repeter avec laquelle on va construire un vercteur miroire au vecteur Yhex qui sera nomer Rhex
                {
                    Rhex[ohex]=Yhex[phex];//remplissage des valeur du tableau Rhex
                    phex++;//incrementation du compteur phex
                    ohex--;//decrementation du compteur ohex
                }while((ohex<yhex)&&(phex<yhex));//la condition de sortie de la boucle est que les deux compteurs ohex et phex sois superieur ou egale a la taille du tableau d'entier du debut qui est la taille de tous les tableau cree durant cette procedure
                jhex=0;//initialisation du compteur jhex a 0
                ihex=0;//initialisation du compteur ihex a 0
                do//boucle repeter qui vas parcourir le tableau Rhex cree precedement et puis cree a son tour une chaine de caractere en affectant a chaque entier le caracter lui correspendent
                {
                    switch(Rhex[jhex])//une structure conditionelle de type (selon) qui verifira le contenue du tableau d'entier precedent et attribura le caractere qui correspond selon le nombre contenue
                    {
                    case 0 :
                        Yhex2[ihex]='0';
                        break;
                    case 1 :
                        Yhex2[ihex]='1';
                        break;
                    case 2 :
                        Yhex2[ihex]='2';
                        break;
                    case 3 :
                        Yhex2[ihex]='3';
                        break;
                    case 4 :
                        Yhex2[ihex]='4';
                        break;
                    case 5 :
                        Yhex2[ihex]='5';
                        break;
                    case 6 :
                        Yhex2[ihex]='6';
                        break;
                    case 7 :
                        Yhex2[ihex]='7';
                        break;
                    case 8 :
                        Yhex2[ihex]='8';
                        break;
                    case 9 :
                        Yhex2[ihex]='9';
                        break;
                    case 10 :
                        Yhex2[ihex]='A';
                        break;
                    case 11 :
                        Yhex2[ihex]='B';
                        break;
                    case 12 :
                        Yhex2[ihex]='C';
                        break;
                    case 13 :
                        Yhex2[ihex]='D';
                        break;
                    case 14 :
                        Yhex2[ihex]='E';
                        break;
                    default :
                        Yhex2[ihex]='F';
                        break;
                    }
                    jhex++;//incrementation du compteur jhex
                    ihex++;//incrementation du compteur ihex
                }while(jhex<yhex);//la conditon de sortie de la boucle est que l'un des compteur sois superieur ou egale a la taille du premier tableau qui esr la meme taillle pour tout les tableau de cette procedure
                printf("la conversion:");//afficher le message qui precedera le resultat final
                khex=0;//initialisation d'un compteur khex a 0
                while(khex<yhex)//boucle qui vas parcourir tout le tableau chaine de caractere Yhex2 avec comme conditon d'arret que le compteur sois suprieur ou egale a la taille du tableau
                {
                    printf("%c",(Yhex2[khex]));//afficher le resultat de la convertion du decimal à l'hexadecimal caracteres par caractere
                    khex++;//incrementation du compteur khex

}
}

int verif_base(int Nverif,int Bverif)//fonction qui verifie si le nombre est bien dant la bonne base (les base 2 ,8 ,10)
{
    int V=1,n;//declaration des variable locale de la fonction et initialisation de V a 1

    do//boucle repere qui vas verifier pour chaque chiffre du nombre si il est bien dans la base untroduite ou pas
    {
        n=Nverif%10;//stocker le reste de division du nombre sur 10 qui sera un chiffre du nombre a verifier
        if(n>(Bverif-1))//si le chiffre est superieur ou egale a la base
        {
            V=0;//la variable V reçoit la valeur 0
        }else//dans le cas contraire
        {
            V=1;//la variable V reçoit la valeur 1
        }
        Nverif=Nverif/10;//le nombre prend la valeur du resultat de ca division par 10
    }while((Nverif!=0)&&(V==1));//la condition de sortie de la boucle est que le nombre sois egale a 0 ou que V=0
    return V;//retouner la valeur de V
}
int verif_hexa(char N[100])//fonction qui verifie si le nombre untroduit est bien en hexadecimale ou pas
{
    int v=1,i=0;//declaration des variable locale et l'initalisation de v a 1 et de i a 0
    do//boucle repeter qui vas parcourir la chaine de caractere
    {
        if(((N[i]>47)&&(N[i]<57))||((N[i]>64)&&(N[i]<71)))//si selon sont code ascii le nombre est dans la base 16 c'est a dire qu'il est etre 0 et 9 ou entre A et F
        {
            v=1;//la variable v reçoit la valeur 1
        }else//dans le cas contraire
        {
            v=0;//la variable v reçoit la valeur 0
        }
        i++;//incrementation du compteur qui represente l'indic du caractere actuel

    }while((i<strlen(N))&&(v==1));//la conditon de sortie de la boucle est que le compteur i sois superieur ou egale a la taille de la chaine de caractere ou que la valeur de v soit 0
    return v;//retouner la valeur de v
}
