#include <stdio.h>
#include <string.h>
#include <ctype.h>
int countThe(FILE *fp);
int main()
{
    FILE *fp;
    char filename[50];
    int count;
    printf("Enter the file name: ");
    scanf("%s", filename);
    fp = fopen(filename, "r");
    if(fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }
    count = countThe(fp);
    printf("Frequency of 'the' = %d\n", count);
    fclose(fp);
    return 0;
}
int countThe(FILE *fp)
{
    char word[100];
    int count = 0, i, len;
    while(fscanf(fp, "%s", word) == 1)
    {
        len = strlen(word);
        while(len > 0 && ispunct(word[len - 1]))
        {
            word[len - 1] = '\0';
            len--;
        }
        for(i = 0; word[i] != '\0'; i++)
            word[i] = tolower(word[i]);
        if(strcmp(word, "the") == 0)
            count++;
    }
    return count;
}
