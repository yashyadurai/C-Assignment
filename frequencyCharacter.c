#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int freq[26] = {0}; 
    int i, maxFreq = 0;
    char maxChar;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {               
            char ch = tolower(str[i]);      
            freq[ch - 'a']++;
        }
    }

    for (i = 0; i < 26; i++) {
        if (freq[i] > maxFreq) {
            maxFreq = freq[i];
            maxChar = 'a' + i;
        }
    }

    printf("Highest frequency character: '%c' occurred %d times.\n", maxChar, maxFreq);

  return 0;
}