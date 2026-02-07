#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d",&n);
    getchar();
    char sentence[100];
    scanf("%[^\n]",sentence);
    int wordcount=0;
    char words[n][50];
    char *token=strtok(sentence," ");
    while(token!=NULL && wordcount<n)
    {
        strcpy(words[wordcount++],token);
        token=strtok(NULL," ");
    }
    for(int i=0;i<wordcount-1;i++)
    {
        for(int j=0;j<wordcount-i-1;j++)
        {
            int len1=strlen(words[j]);
            int len2=strlen(words[j+1]);
            if(len1>len2 || (len1==len2 && strcmp(words[j],words[j+1])>=0))
            {
                char temp[100];
                strcpy(temp,words[j]);
                strcpy(words[j],words[j+1]);
                strcpy(words[j+1],temp);
            }
        }
    }
    for(int i=0;i<wordcount;i++)
    {
        printf("%s ",words[i]);
    }
}