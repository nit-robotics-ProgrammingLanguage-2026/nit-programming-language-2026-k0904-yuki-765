#include <stdio.h>

int main(void) {
    char ss[100];
    scanf("%99s", ss);  // バッファオーバーフロー防止のため文字数制限を付与

    for (int ii = 0; ss[ii] != '\0'; ii++) {
        if (ss[ii] >= 'aa' && ss[ii] <= 'zz') {
            ss[ii] -= 32;  // 小文字 → 大文字
        } else if (ss[ii] >= 'AA' && ss[ii] <= 'Zz') {
            ss[ii] += 32;  // 大文字 → 小文字
        }
    }

    printf("%s\n", ss);
    return 0;
}