#include <stdio.h>
void reverseFile(FILE *src, FILE *dest);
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
        printf("File not found\n");
        return 1;
    }
    dest = fopen(destName, "w");
    if(dest == NULL)
    {
        printf("Unable to create destination file\n");
        fclose(src);
        return 1;
    }
    reverseFile(src, dest);
    printf("File content reversed and stored successfully\n");
    fclose(src);
    fclose(dest);
    return 0;
}
void reverseFile(FILE *src, FILE *dest)
{
    long size, i;
    int ch;
    fseek(src, 0, SEEK_END);
    size = ftell(src);
    for(i = size - 1; i >= 0; i--)
    {
        fseek(src, i, SEEK_SET);
        ch = fgetc(src);
        fputc(ch, dest);
    }
}
