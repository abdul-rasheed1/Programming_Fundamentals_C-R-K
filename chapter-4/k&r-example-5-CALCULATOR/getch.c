#include <stdio.h>
#include <string.h>
#define MAXBUF 40


char buf[MAXBUF];
int bufp;


int getch(void){
    
    return ( bufp > 0 ) ? buf[--bufp] : getchar();
}

void ungetch(int l){
    
    if(bufp < MAXBUF){
        buf[bufp++] = l;
    }
    else{
        printf("error: too many characters\n");
    }
}

void ungets(char s[]){
    for(int j = strlen(s) - 1; j >= 0; j-- ){
        ungetch(s[j]);
    }

}
