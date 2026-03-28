#include<stdio.h>
#include<stdlib.h>

#define boyut 100
char yigit[boyut];
int top = -1;

void push(char x) {
    if (top == boyut - 1) {
        return;
    }
    top++;
    yigit[top] = x;
}

char pop() {
    if (top == -1) {
        return '\0';
    }
    char x = yigit[top];
    top--;
    return x;
}

void listele() {
    int i;
    for (i=top;i>=0; i--) {
        char karakter = pop();
        printf("%c", karakter);
    }
}
int main() {
    int i, k = 0;
    char kelime[100];
    printf("Kelimeyi giriniz: ");
    gets(kelime);
    for (i = 0; kelime[i] != '\0'; ++i) {
        push(kelime[i]);
    }
    
    listele();

    return 0;
}
