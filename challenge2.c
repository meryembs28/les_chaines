#include<stdio.h>
#include<string.h>
int main (){
 char c[100];
 int i , s=0;
 printf (" veuillez taper un mot :");
 fgets(c ,100, stdin);
 c[strcspn(c, "\n")] = '\0';
 for (i=0 ;c[i]!= '\0' ; i++ ){
    s++;
    if(c[i]== '\0')
    s--;
 }
 printf("la longueur de votre mot est : %d" , s);
}