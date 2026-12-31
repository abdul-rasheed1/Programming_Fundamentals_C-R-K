/*THE GOAL OF THIS PROGRAM IS TO BUILD IS A SIMPLE CALCULATOR THAT USES THE REVERSE 
POLISH NOTATION TO COMPUTE, THE IMPLEMENTATION WOULD MAKE USE OF EXTERNAL VARIABLES
TO IMPROVE ORGANIZATION*/

#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include "calc.h"

double variables[26];
double last;

int main(){
    
    char tok[MAXOP];
    int type, pstate;
    double op2;
    pstate = 0;
  
    //getop(tok);
   // printf("%s\n", tok);
    
    while((type = getop(tok)) != EOF){
        
       if (type == 'P' || type == 'D'){
            pstate = 1;
        }
       // printf("%c\n", type);
        switch(type){
            
            case WORD:
                if(strcmp(tok,"sin") == 0){
                    push(sin(pop()));
                }
               /* else if(strcmp(tok,"cos") == 0){
                    push(cos(pop()));
                }
                else if(strcmp(tok,"tan") == 0){
                    push(tan(pop()));
                }
                */
                else if(strcmp(tok,"pow") == 0){
                    op2 = pop();
                    push(pow(pop(), op2));
                }
                else if(strcmp(tok, "exp") == 0){
                    push(exp(pop()));
                }
                else if(strcmp(tok, "ans") == 0){
                    push(last);
                }
                else if(islower(tok[0]) && (tok[1] == '\0')){
                    push(variables[tok[0] - 'a']);
                }
                else{
                    printf("error: cant recognize %s \n", tok);
                }
                break;
            
            case NUMBER:
                push(atof(tok));
                break;
            
            case '+':
                push(pop() + pop());
                break;
            
            case '*':
                push(pop() * pop());
                break;
                
            case '-':
                op2 = pop();
                push(pop() - op2);
               // printf("%.3f\n", pop());
                break;
            
            case '/':
                op2 = pop();
                op2 != 0? push(pop()/op2):printf("error: cant divide by 0\n");
                break;
                
            case '%':
                op2 = pop();
                (int)op2 != 0? push((int)pop() % (int)op2): printf("error\n");
                break;
            
            case '\n':
                if(!pstate){
                last = pop();
                printf("%.3f\n", last);
                }
                else{
                    pstate = 0;
                }
                break;
            
            case 'P':
                top();
                break;
            
            case 'D':
                dup();
                break;
                
            case 'S':
                swap();
                break;
            
            case 'C':
                clear();
                break;
                
            case '=':
                double var_val = pop();
                getop(tok);
                if(islower(tok[0]) && (tok[1] == '\0')){
                    variables[tok[0] - 'a'] = var_val;
                }
                else{
                    pop();
                }
                /*for(int j = 0; j < 26;){
                        printf("%f\n", variables[j++]);
                }*/
                break;
                
            default:
                printf("Error: unknown command %s\n", tok);
                break;
        }
    }
    
    return 0;
   
   

}










/***************************************/


