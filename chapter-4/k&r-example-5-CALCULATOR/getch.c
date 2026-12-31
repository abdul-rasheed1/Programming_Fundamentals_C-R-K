#include <stdio.h>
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
