##include <stdio.h>

int main(void) {
    char s[100];
    scanf("%99s", s);  // バッファオーバーフロー防止のため文字数制限を付与

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] -= 32;  // 小文字 → 大文字
        } else if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] += 32;  // 大文字 → 小文字
        }
    }

    printf("%s\n", s);
    return 0;
}