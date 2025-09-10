#include<stdio.h>
#include<string.h>
int main (){
 char c[100];
 printf (" veuillez taper un mot :");
 fgets(c , 100 , stdin);
 printf("le mot que vous avez saisis est : %s" , c);
}