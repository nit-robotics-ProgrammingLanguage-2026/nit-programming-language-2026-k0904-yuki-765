#include <stdio.h>

int main(void) {
    char text[100];
    scanf("%s", text);
    /* ASCIIコードでは小文字('a'〜'z')と大文字('A'〜'Z')の差が32に固定されているため、32を引くと小文字から大文字へ変換できる */
    for (int index = 0; text[index] != '\0'; index++) {
        if (text[index] >= 'a' && text[index] <= 'z') {
            text[index] -= 32;
        }
        /* 逆に、大文字に32を足すことで同じ文字位置の小文字へ変換できる */
        else if (text[index] >= 'A' && text[index] <= 'Z') {
            text[index] += 32;
        }
    }
    printf("%s", text);
    return 0;
}