#include <stdio.h>
#include <ctype.h>
void countChars(FILE *fp, int *vowels, int *spaces, int *special, int *consonants);
int main()
{
    FILE *fp;
    char filename[50];
    int vowels = 0, spaces = 0, special = 0, consonants = 0;
    printf("Enter the file name: ");
    scanf("%s", filename);
    fp = fopen(filename, "r");
    if(fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }
    countChars(fp, &vowels, &spaces, &special, &consonants);
    printf("Vowels             = %d\n", vowels);
    printf("Blank spaces       = %d\n", spaces);
    printf("Special characters = %d\n", special);
    printf("Consonants         = %d\n", consonants);
    fclose(fp);
    return 0;
}
void countChars(FILE *fp, int *vowels, int *spaces, int *special, int *consonants)
{
    int ch;
    while((ch = fgetc(fp)) != EOF)
    {
        if(isalpha(ch))
        {
            ch = tolower(ch);
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                (*vowels)++;
            else
                (*consonants)++;
        }
        else if(ch == ' ')
        {
            (*spaces)++;
        }
        else if(!isdigit(ch) && !isspace(ch))
        {
            (*special)++;
        }
    }
}
