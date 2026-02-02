#include <stdio.h>
#include <string.h>

int main() 
{
    FILE *fp;
    char line[300];
    char word[50];

    fp = fopen("data.txt", "r");   // open the file
    if (fp == NULL) 
    {
        printf("Could not open file!\n");
        return 1;                
    }

    printf("Enter the word to search: ");
    scanf("%s", word);

    printf("\nLines containing the word \"%s\":\n", word);

    while (fgets(line, sizeof(line), fp)) 
    {
        if (strstr(line, word) != NULL) 
        {   // word found inside line
            printf("%s", line);             // PRINT THE FULL LINE
        }
    }
    fclose(fp);
    return 0;
}
