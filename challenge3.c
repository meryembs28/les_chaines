#include<stdio.h>
#include<string.h>
int main (){
 char c[100] , c2[100];

 printf (" veuillez taper le 1er mot :");
 fgets(c , 100 , stdin);
 c[strcspn(c, "\n")] = '\0';
 printf (" veuillez taper le 2eme mot :");
 fgets(c2 , 100 , stdin);
 strcat(c , c2);
 printf("le mot nouveau mot est  : \n %s" , c);
}