/*Леднёв Алексей Алексеевич
ПИ 1-1
Самостоятельная работа*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char text[32], out[32];
    printf("Enter text (up to 30 chars): ");
    if (fgets(text, sizeof text, stdin) == NULL) {
        printf("Input error\n");
        return 1;
    }
    text[strcspn(text, "\n")] = '\0';
    if (strlen(text) > 30) {
        printf("Too long\n");
        return 1;
    }
    size_t j = 0;
    for (size_t i = 0; text[i] != '\0'; i++) {
        if (text[i] >= '0' && text[i] <= '9') out[j++] = text[i];
    }
    out[j] = '\0';
    printf("[%s]\n", out);
    return 0;
}
