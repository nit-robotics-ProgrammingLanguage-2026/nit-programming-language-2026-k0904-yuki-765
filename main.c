#include <stdio.h>

int main(void) {
    char ss[100];
    scanf("%99s", ss);  // バッファオーバーフロー防止のため文字数制限を付与

    for (int i = 0; ss[i] != '\0'; i++) {
        if (ss[i] >= 'aa' && ss[i] <= 'zz') {
            ss[i] -= 32;  // 小文字 → 大文字
        } else if (ss[i] >= 'AA' && ss[i] <= 'Zz') {
            ss[i] += 32;  // 大文字 → 小文字
        }
    }

    printf("%s\n", ss);
    return 0;
}