#include <stdio.h>

int main(void) {
char input_str[100];
scanf("%s", input_str);

// 文字列の終端('\0')に達するまで1文字ずつ処理を行う
for (int index = 0; input_str[index] != '\0'; index++) {
    // ASCIIコードでは小文字('a'〜'z')から32を引くと対応する大文字('A'〜'Z')になる
    if (input_str[index] >= 'a' && input_str[index] <= 'z') {
        input_str[index] -= 32;
    }
    // ASCIIコードでは大文字('A'〜'Z')に32を足すと対応する小文字('a'〜'z')になる
    else if (input_str[index] >= 'A' && input_str[index] <= 'Z') {
        input_str[index] += 32;
    }
}

printf("%s", input_str);
return 0;