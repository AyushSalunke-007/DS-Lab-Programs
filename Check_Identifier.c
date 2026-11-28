#include <stdio.h>
#include <ctype.h>
#include <string.h>

const char *keywords[] = {
    "auto", "break", "case", "char", "const", "continue", "default", "do",
    "double", "else", "enum", "extern", "float", "for", "goto", "if",
    "inline", "int", "long", "register", "restrict", "return", "short", "signed",
    "sizeof", "static", "struct", "switch", "typedef", "union", "unsigned", "void",
    "volatile", "while", "_Alignas", "_Alignof", "_Atomic", "_Bool", "_Complex",
    "_Generic", "_Imaginary", "_Noreturn", "_Static_assert", "_Thread_local"
};

int isKeyword(const char *str) {
    int totalKeywords = sizeof(keywords) / sizeof(keywords[0]);
    for (int i = 0; i < totalKeywords; i++) {
        if (strcmp(str, keywords[i]) == 0) {
            return 1;
        }
    }
    return 0;
}

int isValidIdentifier(const char *str) {
    if (str[0] == '\0') {
        return 0;
    }

    if (isKeyword(str)) {
        return 0;
    }

    if (!isalpha(str[0]) && str[0] != '_') {
        return 0;
    }

    for (int i = 1; str[i] != '\0'; i++) {
        if (!isalnum(str[i]) && str[i] != '_') {
            return 0;
        }
    }

    return 1;
}

int main() {
    char identifier[100];
    int choice;
    int count = 1;

    printf("Press 0 to Quit Program. 1 to continue.\n");
    if (scanf("%d", &choice) != 1 || choice == 0) {
        return 0;
    }

    while (choice != 0) {
        while (getchar() != '\n');

        printf("Enter identifier %d:\n", count);
        fgets(identifier, sizeof(identifier), stdin);

        identifier[strcspn(identifier, "\n")] = '\0';

        if (isValidIdentifier(identifier)) {
            printf("Identifier %d is valid\n", count);
        } else {
            printf("Identifier %d is invalid.\n", count);
        }

        count++;

        printf("Do you want to continue? ");
        if (scanf("%d", &choice) != 1) {
            break;
        }
    }

    return 0;
}
