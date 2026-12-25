#include <stdio.h>
void deleteLine(FILE *fp, FILE *temp, int lineNo);
int main()
{
    FILE *fp, *temp;
    char filename[50];
    int lineNo;
    printf("Enter the file name: ");
    scanf("%s", filename);
    printf("Enter the line number to delete: ");
    scanf("%d", &lineNo);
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
    deleteLine(fp, temp, lineNo);
    fclose(fp);
    fclose(temp);
    remove(filename);
    rename("temp.txt", filename);
    printf("Line %d deleted successfully\n", lineNo);
    return 0;
}
void deleteLine(FILE *fp, FILE *temp, int lineNo)
{
    char buffer[500];
    int current = 1;
    while(fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        if(current != lineNo)
            fputs(buffer, temp);

        current++;
    }
}
