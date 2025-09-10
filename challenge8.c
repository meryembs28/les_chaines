#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char mot[100];
    printf("Veuillez saisir un mot : ");
    fgets(mot, 100, stdin);
    mot[strcspn(mot, "\n")] = '\0';
    for (int i = 0; mot[i] != '\0'; i++) {
        mot[i] = tolower(mot[i]);
    }
    printf("Le majuscule de votre mot : %s", mot);
}
