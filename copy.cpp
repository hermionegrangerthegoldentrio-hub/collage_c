#include <stdio.h>
void copyFile(FILE *src, FILE *dest);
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
    copyFile(src, dest);
    printf("File copied successfully\n");
    fclose(src);
    fclose(dest);
    return 0;
}
void copyFile(FILE *src, FILE *dest)
{
    int ch;
    while((ch = fgetc(src)) != EOF)
        fputc(ch, dest);
}
