#include <stdio.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        return "";
    }
    char* prefix = strs[0];
    for (int i = 1; i < strsSize; i++) {
        int len = (int)strlen(prefix);
        while (len > 0 && strncmp(strs[i], prefix, (size_t)len) != 0) {
            len--;
        }
        prefix[len] = '\0';
        if (len == 0) {
            return "";
        }
    }
    return prefix;
}

int main(void) {
    // Typical case
    char w1a[] = "flower", w1b[] = "flow", w1c[] = "flight";
    char* list1[] = {w1a, w1b, w1c};
    printf("Test 1 (typical): %s\n", longestCommonPrefix(list1, 3));

    // Edge case: no common prefix
    char w2a[] = "dog", w2b[] = "racecar", w2c[] = "car";
    char* list2[] = {w2a, w2b, w2c};
    printf("Test 2 (no prefix): '%s'\n", longestCommonPrefix(list2, 3));

    return 0;
}