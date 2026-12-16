/* Program 3: Random Limericks (Exercise 8.12) 
   Rhyme scheme A A B B A. 
   Lines 1, 2, 5 come from one randomly chosen "A" rhyme family. 
   Lines 3, 4 come from one randomly chosen couplet ("B" rhyme).  */ 
#include <stdio.h> 
#include <stdlib.h> 
#include <ctype.h> 
#include <time.h> 
  
#define FAMILIES 3 
#define OPTIONS  3 
#define COUPLETS 6 
  
/* first line (opener) - 2 usable options per family, 3rd is spare */ 
const char *opener[FAMILIES][OPTIONS] = { 
    {"There once was a young man from Spain", 
     "A clever old woman from Spain", 
     "A sailor who sailed to Spain"}, 
    {"There once was a lad from Rome", 
     "A traveller who wandered from Rome", 
     "A merchant who came from Rome"}, 
    {"There once was a cook named Lee", 
     "A curious bird by the sea", 
     "A fiddler who lived by the sea"} 
}; 
  
/* second line */ 
const char *second[FAMILIES][OPTIONS] = { 
    {"Who loved to go dancing in the rain", 
     "Who travelled by night on a train", 
     "Who carried a goat down the lane"}, 
    {"Who never once felt at home", 
     "Who sailed on the sea's white foam", 
     "Who always preferred to roam"}, 
    {"Who baked a big cake for tea", 
15 
     "Who counted the waves, one, two, three", 
     "Who sang out of tune in a tree"} 
}; 
  
/* fifth line (closer) */ 
const char *closer[FAMILIES][OPTIONS] = { 
    {"So he never went home again", 
     "And they did it all over again", 
     "Yet nobody heard him complain"}, 
    {"But he swore he would never roam", 
     "Now it's cosy and warm at home", 
     "So he packed up his bags for home"}, 
    {"And everyone laughed with glee", 
     "So they all sat down to tea", 
     "It was the best thing to see"} 
}; 
  
/* third and fourth lines: a rhyming couplet */ 
const char *couplet[COUPLETS][2] = { 
    {"The crowd gave a shout",      "As the lamp went out"}, 
    {"With a hop and a skip",       "He took a big trip"}, 
    {"They ate every pie",          "And waved to the sky"}, 
    {"The cat gave a stare",        "At the dog in the chair"}, 
    {"A drum and a bell",           "Rang out like a spell"}, 
    {"He wore a green coat",        "And sailed in a boat"} 
}; 
  
int main(void) 
{ 
    int n, f, c; 
  
    srand((unsigned int)time(NULL)); 
  
    for (n = 1; n <= 5; n++) { 
        f = rand() % FAMILIES;      /* rhyme family for lines 1, 2, 5 */ 
        c = rand() % COUPLETS;      /* couplet for lines 3, 4         */ 
  
        printf("Limerick %d\n", n); 
        printf("  %s,\n", opener[f][rand() % 2]); 
        printf("  %s,\n", second[f][rand() % OPTIONS]); 
16 
        printf("  %s,\n", couplet[c][0]); 
        printf("  %s,\n", couplet[c][1]); 
        printf("  %s.\n\n", closer[f][rand() % OPTIONS]); 
    } 
    return 0; 
} 
