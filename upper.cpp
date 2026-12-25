#include <stdio.h>
#include <ctype.h>
void convertToUpper(FILE *fp, FILE *temp);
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
    convertToUpper(fp, temp);
    fclose(fp);
    fclose(temp);
    remove(filename);
    rename("temp.txt", filename);
    printf("File content converted to uppercase successfully\n");
    return 0;
}
void convertToUpper(FILE *fp, FILE *temp)
{
    int ch;
    while((ch = fgetc(fp)) != EOF)
        fputc(toupper(ch), temp);
}
