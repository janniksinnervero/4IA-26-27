#include <stdio.h>
#include<string.h>
void insertCharAt(char s[], char x, int pos){
    int len, tmp=0;

    for(int i=0; s[i]!=0; i++){
        len++;
    }

    tmp=pos;

    while(tmp!=len+2){
        s[tmp+1]=s[tmp];
        tmp++;
    }

    s[pos]=x;
}



void reverseChiericione(char s[]){
    int tmp=0;
    int len=strlen(s)-1;

    for(int i=0; s[i]!=0; i++){
        s[tmp]=s[i];
        s[i]=s[len];
        s[len]=tmp;

        if(i==len)
            break;
        len--;
    }
}


int main() {
    // Dichiara un array modificabile con spazio sufficiente
    char stringa[] = "culoh"; 

    printf("Stringa iniziale: %s\n", stringa);

    // Chiamata alla funzione
    reverseChiericione(stringa);

    printf("Stringa invertita: %s\n", stringa);

    return 0;
}

