#include <stdio.h>

void reverseString(char* s, int sSize) {
    int left = 0, right = sSize - 1;
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    // Typical case
    char s1[] = {'h', 'e', 'l', 'l', 'o'};
    reverseString(s1, 5);
    printf("Test 1 (typical): %c%c%c%c%c\n", s1[0], s1[1], s1[2], s1[3], s1[4]);

    // Edge case: single character
    char s2[] = {'a'};
    reverseString(s2, 1);
    printf("Test 2 (single char): %c\n", s2[0]);

    return 0;
}