#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

int main() {
    setlocale(LC_CTYPE, "RUS");

    char text[256];
    int sum = 0;
    int count = 0;

    puts("Введите строку текста:");
    fgets(text, sizeof(text), stdin);

    size_t len = strlen(text);
    if (len > 0 && text[len - 1] == '\n') {
        text[len - 1] = '\0';
    }

    for (int i = 0; text[i] != '\0'; i++) {
        if (isdigit((unsigned char)text[i])) {
            sum += text[i] - '0';
            count++;
        }
    }

    printf("Найдено цифр: %d\n", count);
    printf("Сумма всех цифр в тексте: %d\n", sum);
    return 0;
}