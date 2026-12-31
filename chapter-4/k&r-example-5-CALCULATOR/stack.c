#include <stdio.h>
#include "calc.h"


double STACK[MAXOP];
int spoint;


void push(double no){
    if(spoint < MAXOP){
        STACK[spoint++] = no;
       // printf("%d\n", spoint);
    }
    else{
        printf("error: the stack is full\n");
    }
    
}

double pop(void){
    if(spoint > 0){
        
        return STACK[--spoint];
        
    }
    else{
        printf("error: stack is empty\n");
       return 0.0;
    }
}

void top(void){
    if(spoint > 0){
        printf("%.2f\n", STACK[spoint]);
    }
    else{
        printf("error: Nothing to print\n");
    }
}



void dup(void){
    if ((spoint < MAXOP) && (spoint > 0)){
    STACK[spoint] = STACK[spoint - 1];
    spoint++;
    }
    else if (spoint <= 0){
        printf("error: stack is empty\n");
    }
    else{
        printf("error: stack is full\n");
    }
}

void swap(void){
    if (spoint >= 2){
    double c = STACK[spoint-1];
    STACK[spoint-1] = STACK[spoint-2];
    STACK[spoint - 2] = c;
    printf("swapped\n");
    }
    else if (spoint == 1){
        printf("error: only one element in stack\n");
    }
    else{
        printf("error: no element to swap\n");
    }
    
}

void clear(void){
    spoint = 0;
}




