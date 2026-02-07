#include<stdio.h>
#include<string.h>
void bubblesort(char words[][50],int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(strcmp(words[j],words[j+1])>0)
            {
                char temp[50];
                strcpy(temp,words[j]);
                strcpy(words[j],words[j+1]);
                strcpy(words[j+1],temp);
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        printf("%s ",words[i]);
    }
}
int main()
{
    char sentence[100];
    scanf("%[^\n]",sentence);
    int n=strlen(sentence);
    char words[n][50];
    int wordCount=0;
    char *token=strtok(sentence," ");
    while(token!=NULL && wordCount<n)
    {
        strcpy(words[wordCount++],token);
        token=strtok(NULL," ");
    }
    bubblesort(words,wordCount);
}