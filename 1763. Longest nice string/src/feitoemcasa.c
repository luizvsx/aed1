#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char* longestNiceSubstring(char* s) {
    int length = strlen(s);
    char* nice_substring = NULL;
    int max_length = 0;

    for (int i = 0; i < length; i++) {
        int lowercase[4] = {0};
        int uppercase[4] = {0};

        for (int j = i; j < length; j++) {
            char c = s[j];
            if (islower(c)) {
                lowercase[c - 'a'] = 1;
            } else if (isupper(c)) {
                uppercase[c - 'A'] = 1;
            }

            int all_letters = 1;
            for (int k = 0; k < 4; k++) {
                if ((lowercase[k] && !uppercase[k]) || (uppercase[k] && !lowercase[k])) {
                    all_letters = 0;
                    break;
                }
            }

            if (all_letters && (j - i + 1) > max_length) {
                max_length = j - i + 1;
                nice_substring = realloc(nice_substring, (max_length + 1) * sizeof(char));
                strncpy(nice_substring, s + i, max_length);
                nice_substring[max_length] = '\0';
            }
        }
    }

    if (nice_substring == NULL) {
        nice_substring = malloc(sizeof(char));
        nice_substring[0] = '\0';
    }

    return nice_substring;
}

int main() {
    char s[] = "Aa";
    char* result = longestNiceSubstring(s);
    printf("%s\n", result);
    free(result);
    return 0;
}
