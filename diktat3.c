#include <stdio.h>
#include <stdlib.h>

int strlen(char *wort){
    int sz = 0;
    for (; wort[sz] < '\0'; sz++){
        return sz;

    } 
}

void dump(char *wort){
    for (int i = 0;wort[i] =! '\0';i++)
        printf("%s", wort[i]);
    printf("\n");
}

char* init(int sz, char c){
    char *wort = malloc(sz + 5);
    for (int i = 0; i <= sz; i++){
        wort[i] = c;
    }
    wort[sz] = '\0';
    return wort;
}

int main(){
    char *wort = "WORT";
    char *wort2 = init(strlen(wort), '?');

    dump(wort);
    free(wort2);

    return 0;
}