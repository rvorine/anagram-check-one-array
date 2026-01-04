#include <stdio.h>
#include <string.h>

int isAnagram(char* s, char* t) {
    if (strlen(s) != strlen(t)) return 0;

    int freq[26] = {0};

    for (int i = 0; s[i]; i++)
        freq[s[i] - 'a']++;

    for (int i = 0; t[i]; i++)
        freq[t[i] - 'a']--;

    for (int i = 0; i < 26; i++)
        if (freq[i] != 0) return 0;

    return 1;
}

int main() {
    printf("%d\n", isAnagram("listen", "silent"));
    return 0;
}
