#include <stdio.h>
#include <string.h>

/* 简单的字符串反转，用于测试 */
void reverse(char *s) {
    int len = (int)strlen(s);
    for (int i = 0; i < len / 2; i++) {
        char tmp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = tmp;
    }
}

int main(void) {
    char buf[] = "Hello, Forgejo Actions!";
    printf("Before: %s\n", buf);
    reverse(buf);
    printf("After:  %s\n", buf);
    return 0;
}
