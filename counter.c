/**
 * counter.c
 * counts the number of occurrences of every word in a text file
 * 
 * Name: Christian Okyere
 * Date: 11/05/2024
 * 
 */


#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include "counter.h"

int getTotal(Counter *j){
	return j -> totalwords;
}

void highFreq(Counter *j) {
	int words = j -> totalwords;
	printf("%d words \n", words);
	if(words <= 20) {
		for(int i = 0; i < words; i++) {
			printf("%-15s %d\n", j -> words[i].word, j -> words[i].count);
		}
	}
	else
	{    
		for(int i = 0; i < 20; i++) {
			printf("%-15s %d\n", j -> words[i].word, j -> words[i].count);
		}
	}
}

void addWord(Counter *j,char *word) {
	for(int i = 0; i < j -> totalwords - 1; i++) {
		if(strcmp(word,j -> words[i].word) == 0) {
			j -> words[i].count ++;
			return;
		}
	}
	strcpy(j -> words[j -> totalwords].word,word );
	j -> words[j -> totalwords].count = 0;
	j -> words[j -> totalwords].count++;
	j -> totalwords++;
}

void lowercase(char *l) {
	for(int i  = 0; l[i]; i++) {
		l[i] = tolower(l[i]);
	}
}

void strip(char *k) {
	for(int i =0; k[i]; i++) {
		if(isChar(k[i]) == 0) {
			k[i] = '\0';
			// printf("stripped!\n");
			break;
		}
	}
}
 
int isChar(char i) {
	if(i >= 'a' && i <= 'z') {return 1; }
	else if(i >= 'A' && i <= 'Z') {return 1; }
	else{return 0; }
}

int comp(const void *x, const void *y) {
	Word *a = (Word *) x;
	Word *b = (Word *) y;
	if(a -> count > b -> count) {return -1; }
	else if (b -> count > a -> count) {return 1; }
	else { return 0; }
}

int main(int argc, char **argv) {
	printf("Welcome to my word counter!\n");
	Counter c;
	char mirror[50];
	c.totalwords = 0;
	if(argc != 2) {
		printf("Need filenames");
		return 1;
	}
	FILE *f = fopen(argv[1],"r");
	if(f == NULL) {
		printf("COULD NOT OPEN THE FILE.");
		exit(1);
	}
	while(fscanf(f,"%s",mirror) == 1) {
		strip(mirror);
		lowercase(mirror);
		addWord(&c,mirror);
	}
	fclose(f);
	qsort(c.words,c.totalwords,sizeof(Word),comp);  
	highFreq(&c);
}