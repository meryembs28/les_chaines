#include<stdio.h>
#include<string.h>
int main (){
 char c[100] , m[100];
 printf (" veuillez taper quelque chose :");
 fgets(c , 100 , stdin);
 c[strcspn(c, "\n")] = '\0';
 printf (" veuillez taper le mot a rechercher :");
 fgets(m , 100 , stdin);
 m[strcspn(m, "\n")] = '\0';
 if (strstr(c, m ) != 0)
 printf("le mot que vous avez saisis est dans votre phrase " );
 else
 printf("le mot que vous avez saisis n'est pas dans votre phrase " );
}