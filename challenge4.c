#include<stdio.h>
#include<string.h>
int main (){
 char c[100] , c2[100];

 printf (" veuillez taper le 1er mot :");
 fgets(c , 100 , stdin);
 printf (" veuillez taper le 2eme mot :");
 fgets(c2 , 100 , stdin);
 if (strcmp(c , c2)==0){
 printf("les deux mots sont identiques");
 }
 if(strcmp(c , c2)!=0)
 printf("les deux mots ne sont pas identiques" , c);
}