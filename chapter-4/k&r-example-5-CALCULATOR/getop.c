#include <stdio.h>
#include <ctype.h>
#include "calc.h"


int getop(char s[]){
    int i,c,b;
    
    while((s[0] = c = getch()) == ' ' || c == '\t'){
        ;
    }
    s[1] = '\0';
    
    if(islower(c)){
        i = 0;
        while (islower(s[++i] = c = getch())){
            ;
        }
        s[i] = '\0';
        if(c != EOF){
            ungetch(c);
        }
        
        return WORD;
    }
    
    if (!isdigit(c) && c != '.' && c != '-'){
        return c;
    }
    if(c == '-'){
        if(isdigit(b = getch())){
            ungetch(b);
        }
        else{
            ungetch(b);
            return c;
        }
    }
     i = 0;

    
    if(isdigit(c) || c == '-'){
      while(isdigit(s[++i] = c = getch() ))
      ;  
    }
    if(c == '.'){
        while(isdigit(s[++i] = c = getch() )){
            ;
        }
    }
    
    s[i] = '\0';
//printf("%s\n", s);
    
    if(c != EOF){
        ungetch(c);
    }
    return NUMBER;
}