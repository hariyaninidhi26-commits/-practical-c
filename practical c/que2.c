#include <stdio.h>

int isVowel(char ch) {
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
        ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
        return 1;
    }
    return 0;
}


void countConsonants(char sentence[]) {
    int count[26] = {0};
    int i;
    char ch;
    

    for (i = 0; sentence[i] != '\0'; i++) {
        ch = sentence[i];
        
        
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 32; 
        }
        
        
        if (ch >= 'a' && ch <= 'z') {
            if (!isVowel(ch)) {
                count[ch - 'a']++;
            }
        }
    }
    
 
    printf("\nConsonant counts:\n");
    for (i = 0; i < 26; i++) {
        if (count[i] > 0) {
            printf("%c: %d\n", 'a' + i, count[i]);
        }
    }
}

int main() {
    char sentence[200];
    
    printf("Enter a sentence: ");
    gets(sentence); 
    
    countConsonants(sentence);
    
    return 0;
}