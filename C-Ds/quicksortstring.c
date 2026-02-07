#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int partitioning(char words[][50],int low,int high)
{
    char pivot[100];
    strcpy(pivot,words[low]);
    int i=low;
    int j=high-1;
    while(true)
    {
        while(i<=j && (strlen(words[i]) < strlen(pivot) || (strlen(words[i])==strlen(pivot) && strcmp(words[i],pivot)<=0)))
        {
            i++;
        }
        while(i<=j && (strlen(words[j]) > strlen(pivot) || (strlen(words[j])==strlen(pivot) && strcmp(words[j],pivot)>0)))
        {
            j--;
        }
        if(i>j)
        {
            break;
        }
        char temp[100];
        strcpy(temp,words[i]);
        strcpy(words[i],words[j]);
        strcpy(words[j],temp);
    }
    strcpy(words[low],words[j]);
    strcpy(words[j],pivot);
    return j;
}
void quicksort(char words[][50],int low,int high)
{
    if(low<high)
    {
        int partition=partitioning(words,low,high);
        quicksort(words,low,partition);
        quicksort(words,partition+1,high);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    getchar();
    char sentence[200];
    scanf("%[^\n]",sentence);
    int wordcount=0;
    char words[200];
    char *token=strtok(sentence," ");
    while(token!=NULL && wordcount<n)
    {
        strcpy(words[wordcount++],token);
        token=strtok(NULL," ");
    }
    quicksort(words,0,wordcount-1);
    for(int i=0;i<wordcount;i++)
    {
        printf("%s ",words[i]);
    }
}