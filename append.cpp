#include <stdio.h>
void appendFile(FILE *src, FILE *dest);
int main()
{
    FILE *src, *dest;
    char srcName[50], destName[50];
    printf("Enter the source file name: ");
    scanf("%s", srcName);
    printf("Enter the destination file name: ");
    scanf("%s", destName);
    src = fopen(srcName, "r");
    if(src == NULL)
    {
        printf("Source file not found\n");
        return 1;
    }
    dest = fopen(destName, "a");
    if(dest == NULL)
    {
        printf("Unable to open destination file\n");
        fclose(src);
        return 1;
    }
    appendFile(src, dest);
    printf("File appended successfully\n");
    fclose(src);
    fclose(dest);
    return 0;
}
void appendFile(FILE *src, FILE *dest)
{
    int ch;

    while((ch = fgetc(src)) != EOF)
        fputc(ch, dest);
}
