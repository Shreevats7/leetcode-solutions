#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isAnagram(char* s, char* t) {
    if (strlen(s) != strlen(t)) {
        return false;
    }
    int freq[26] = {0};
    for (int i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            return false;
        }
    }
    return true;
}

int main(void) {
    // Typical case
    printf("Test 1 (anagram): %s\n", isAnagram("anagram", "nagaram") ? "true" : "false");

    // Edge case: different lengths / non-anagram
    printf("Test 2 (non-anagram): %s\n", isAnagram("rat", "car") ? "true" : "false");
    printf("Test 3 (diff length): %s\n", isAnagram("a", "ab") ? "true" : "false");

    return 0;
}