/* Program 1: Random Sentences 
   Sentence pattern: article noun verb preposition article noun */ 
#include <stdio.h> 
#include <stdlib.h> 
#include <string.h> 
#include <ctype.h> 
#include <time.h> 
#define SIZE 5 
int main(void) 
{ 
    const char *article[SIZE]     = {"the", "a", "one", "some", "any"}; 
    const char *noun[SIZE]        = {"boy", "girl", "dog", "town", "car"}; 
    const char *verb[SIZE]        = {"drove", "jumped", "ran", "walked", "skipped"}; 
    const char *preposition[SIZE] = {"to", "from", "over", "under", "on"}; 
    char sentence[100]; 
    int i; 
    srand((unsigned int)time(NULL));          /* seed the generator */ 
    for (i = 1; i <= 20; i++) { 
        sentence[0] = '\0';                   /* empty the buffer   */ 
        strcat(sentence, article[rand() % SIZE]);      strcat(sentence, " "); 
        strcat(sentence, noun[rand() % SIZE]);         strcat(sentence, " "); 
        strcat(sentence, verb[rand() % SIZE]);         strcat(sentence, " "); 
        strcat(sentence, preposition[rand() % SIZE]);  strcat(sentence, " "); 
        strcat(sentence, article[rand() % SIZE]);      strcat(sentence, " "); 
        strcat(sentence, noun[rand() % SIZE]); 
        sentence[0] = (char)toupper((unsigned char)sentence[0]); 
        strcat(sentence, "."); 
        printf("%2d. %s\n", i, sentence); 
    } 
    return 0; 
} 
