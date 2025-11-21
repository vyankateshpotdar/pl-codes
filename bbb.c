#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fp;
    char text[300];
    fp= fopen["output.txt", "w"];

    if (fp==NULL){
        printf("Error opening file!\n");
        return 1;
    }
    printf("Enter Text: ");
    fgets(text, sizeof(text), stdin);
    fputs(text, fp);

    return 0;
}