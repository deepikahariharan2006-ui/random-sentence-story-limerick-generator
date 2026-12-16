/* Program 2: Random Short Story (several random sentences) */ 
#include <stdio.h> 
#include <stdlib.h> 
#include <string.h> 
#include <ctype.h> 
#include <time.h> 
#define SIZE 5 
const char *article[SIZE]     = {"the", "a", "one", "some", "any"}; 
const char *noun[SIZE]        = {"boy", "girl", "dog", "town", "car"}; 
const char *verb[SIZE]        = {"drove", "jumped", "ran", "walked", "skipped"}; 
const char *preposition[SIZE] = {"to", "from", "over", "under", "on"}; 
void makeSentence(char *buf) 
{ 
    buf[0] = '\0'; 
    strcat(buf, article[rand() % SIZE]);      strcat(buf, " "); 
    strcat(buf, noun[rand() % SIZE]);         strcat(buf, " "); 
    strcat(buf, verb[rand() % SIZE]);         strcat(buf, " "); 
    strcat(buf, preposition[rand() % SIZE]);  strcat(buf, " "); 
    strcat(buf, article[rand() % SIZE]);      strcat(buf, " "); 
    strcat(buf, noun[rand() % SIZE]); 
    buf[0] = (char)toupper((unsigned char)buf[0]); 
    strcat(buf, "."); 
} 
int main(void) 
{ 
    char sentence[100]; 
    int para, s, paragraphs, sentencesPerPara; 
    srand((unsigned int)time(NULL)); 
    paragraphs = 3; 
    printf("        THE RANDOM STORY\n\n"); 
    for (para = 1; para <= paragraphs; para++) { 
        sentencesPerPara = 4 + rand() % 3;    /* 4 to 6 sentences */ 
        printf("    "); 
        for (s = 0; s < sentencesPerPara; s++) { 
            makeSentence(sentence); 
            printf("%s ", sentence); 
        } 
        printf("\n\n"); 
14 
    } 
    return 0; 
}