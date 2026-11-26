#include <stdio.h>
#include <string.h>

int main() {
    char msg[200];
    int k, i;

    printf("Digite a mensagem (em letras maiusculas): ");
    gets(msg);
    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    k = k % 26;
    if (k < 0) {
        k += 26;
    }

    for (i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = 'A' + (msg[i] - 'A' + k) % 26;
        }
    }

    puts(msg);

    return 0;
}