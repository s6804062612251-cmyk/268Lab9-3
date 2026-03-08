#include <stdio.h>
#include <ctype.h>

int main() {

    char text[200];
    int i = 0, sum = 0;

    printf("Enter input: ");
    fgets(text, sizeof(text), stdin);

    while(text[i] != '\0'){
        if(isdigit(text[i])){
            sum += text[i] - '0';
        }
        i++;
    }

    printf("Sum of digit char: %d\n", sum);

    return 0;
}