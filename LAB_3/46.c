//Write a program to find the shortest word in a sentence.
#include <stdio.h>
#include <string.h>
int main() {
    char s[100], w[20], sw[20] = "";
    int i, j = 0, f = 0;
    printf("Enter string: ");
    scanf(" %[^\n]", s);
    for(i = 0; s[i] != '\0'; i++) {
        if(s[i] != ' ') w[j++] = s[i];
        else {
            w[j] = '\0';
            if(!f || strlen(w) < strlen(sw)) {
                strcpy(sw, w);
                f = 1;
            }
            j = 0;
        }
    }
    w[j] = '\0';
    if(!f || strlen(w) < strlen(sw)) strcpy(sw, w);
    printf("Shortest: %s", sw);
    return 0;
}

