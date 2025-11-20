#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main() {
    int c;
    int vowel = 0, consonant = 0, total = 0, space = 0;
    FILE *fpointer = fopen("Employee.txt", "w+");
    
    if (fpointer == NULL) {
        printf("Error opening file.\n");
        exit(1);
    }

    fprintf(fpointer, "The quick brown fox jumps over a lazy dog");

    rewind(fpointer); 

    while ((c = fgetc(fpointer)) != EOF) {
    	total++;
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || 
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            vowel++;
        }
        else if (c == '\n' || c == ' ') { 
            space++;
        }
        else if (isalpha(c)) { 
   	        consonant++;
        }
    }
    
    printf("Vowels: %d\n", vowel);
    printf("Consonants: %d\n", consonant);
    printf("Spaces: %d\n", space);
    printf("Total characters counted: %d\n", total);

    fclose(fpointer);
    return 0;
}

