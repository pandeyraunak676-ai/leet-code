#include <ctype.h>
#include <stdbool.h>
#include <string.h>

bool isPalindrome(char* s) {
    int left = 0;
    int right = (int)strlen(s) - 1;

    while (left < right) {
        while (left < right && !isalnum((unsigned char)s[left])) {
            left++;
        }
        while (left < right && !isalnum((unsigned char)s[right])) {
            right--;
        }

        char cLeft = (char)tolower((unsigned char)s[left]);
        char cRight = (char)tolower((unsigned char)s[right]);

        if (cLeft != cRight) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}