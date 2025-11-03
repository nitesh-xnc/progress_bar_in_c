#include<stdio.h>
#include<conio.h>
const int BAR_LENGTH = 100;

void print_bar(int id, int progress);

int main(){
    
    print_bar(1, 25);
    print_bar(2, 55);
    print_bar(3, 80);
    print_bar(4, 40);
}

void print_bar(int id, int progress){
    int bars_to_show = (progress * BAR_LENGTH) / 100;
    printf("Task : %d [", id);
    for(int i=0; i<BAR_LENGTH; i++){
        if(i<bars_to_show) printf("=");
        else printf(" ");
    }
    printf("] %d %%\n", progress);
}