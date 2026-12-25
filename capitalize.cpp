#include <stdio.h>
#include <ctype.h>
void capitalizeWords(FILE *fp, FILE *temp);
int main()
{
    FILE *fp, *temp;
    char filename[50];
    printf("Enter the file name: ");
    scanf("%s", filename);
    fp = fopen(filename, "r");
    if(fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }
    temp = fopen("temp.txt", "w");
    if(temp == NULL)
    {
        printf("Unable to create temporary file\n");
        fclose(fp);
        return 1;
    }
    capitalizeWords(fp, temp);
    fclose(fp);
    fclose(temp);
    remove(filename);
    rename("temp.txt", filename);
    printf("First letter of every word capitalized successfully\n");
    return 0;
}
void capitalizeWords(FILE *fp, FILE *temp)
{
    int ch;
    int newWord = 1;
    while((ch = fgetc(fp)) != EOF)
    {
        if(isspace(ch))
        {
            newWord = 1;
            fputc(ch, temp);
        }
        else if(newWord == 1 && islower(ch))
        {
            fputc(toupper(ch), temp);
            newWord = 0;
        }
        else
        {
            fputc(ch, temp);
            newWord = 0;
        }
    }
}
