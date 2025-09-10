#include <stdio.h>
#include <string.h>
int main() {
    char mot[100];
    char c;
    int i, l, s = 0;
    printf("Veuillez saisir un mot : ");
    fgets(mot, 100, stdin);
    mot[strcspn(mot, "\n")] = '\0'; 
    printf("Veuillez saisir le caractere a rechercher : ");
    scanf(" %c", &c); 
    l = strlen(mot);
    for (i = 0; i < l; i++) {
        if (mot[i] == c) {
            s++;
        }
    }
    if (s == 0) {
        printf("Ce caractere est dans ce mot  %d fois .\n" , s);
    } 
    if (s != 0) {
        printf("Ce caractere n'est pas dans ce mot.\n");
    }
}
