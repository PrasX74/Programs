#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_WORDS 1000
#define MAX_LEN 50

void to_lowercase(char str[]);
int find_word(char words[][MAX_LEN], int count, char word[]);

int main() 
{
    char text[10000];
    char words[MAX_WORDS][MAX_LEN];
    int freq[MAX_WORDS] = {0};
    int word_count = 0;

    printf("Enter a line of text:\n");
    fgets(text, sizeof(text), stdin);

    for (int i = 0; text[i] != '\0'; i++) 
    {
        if (ispunct(text[i])) text[i] = ' ';
    }

    char *token = strtok(text, " \n\t");
    while (token != NULL) {
        to_lowercase(token);

        int index = find_word(words, word_count, token);
        if (index == -1) 
        {
            strcpy(words[word_count], token);
            freq[word_count] = 1;
            word_count++;
        } 
        else 
        {
            freq[index]++;
        }

        token = strtok(NULL, " \n\t");
    }
    for (int i = 0; i < word_count - 1; i++) 
    {
        for (int j = i + 1; j < word_count; j++) 
        {
            if (freq[j] > freq[i]) 
            {
                int temp = freq[i];
                freq[i] = freq[j];
                freq[j] = temp;

                char temp_word[MAX_LEN];
                strcpy(temp_word, words[i]);
                strcpy(words[i], words[j]);
                strcpy(words[j], temp_word);
            }
        }
    }
    printf("\nWord frequencies (descending order):\n");
    printf("-----------------------------------\n");
    for (int i = 0; i < word_count; i++)
    {
        printf("%-15s : %d\n", words[i], freq[i]);
    }

    return 0;
}
void to_lowercase(char str[])
{
    for (int i = 0; str[i]; i++)
        str[i] = tolower(str[i]);
}
int find_word(char words[][MAX_LEN], int count, char word[])
{
    for (int i = 0; i < count; i++) 
    {
        if (strcmp(words[i], word) == 0)
            return i;
    }
    return -1;
}
