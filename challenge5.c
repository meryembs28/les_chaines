#include<stdio.h>
#include<string.h>
int main (){
 char c[100];
 printf (" veuillez taper un mot :");
 fgets(c , 100 , stdin);
 c[strcspn(c, "\n")] = '\0';
 strrev(c);
 printf("l'inverse de votre mot est : %s" , c);
}