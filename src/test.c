#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/* 被测试的函数（与 main.c 中一致） */
static void reverse(char *s) {
    int len = (int)strlen(s);
    for (int i = 0; i < len / 2; i++) {
        char tmp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = tmp;
    }
}

static int failures = 0;

static void check(const char *name, const char *input, const char *expected) {
    char buf[256];
    strncpy(buf, input, sizeof(buf) - 1);
    buf[sizeof(buf) - 1] = '\0';
    reverse(buf);
    if (strcmp(buf, expected) == 0) {
        printf("PASS: %s\n", name);
    } else {
        printf("FAIL: %s (got \"%s\", want \"%s\")\n", name, buf, expected);
        failures++;
    }
}

int main(void) {
    check("empty", "", "");
    check("single char", "a", "a");
    check("palindrome", "level", "level");
    check("normal", "abc", "cba");
    check("with space", "ab cd", "dc ba");

    if (failures > 0) {
        printf("\n%d test(s) failed\n", failures);
        return 1;
    }
    printf("\nAll tests passed\n");
    return 0;
}
