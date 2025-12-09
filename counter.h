typedef struct Word
{   
    char word[15];
    int count;
    
} Word;

typedef struct Counter
{
    Word words[100];
    int totalwords;
} Counter;

void lowercase(char *l);
int isChar(char i);
void strip(char *k);
int getTotal(Counter *j);
void highFreq(Counter *j);
void addWord(Counter *j, char* word);
int comp(const void *a, const void *b);