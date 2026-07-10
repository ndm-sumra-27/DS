#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
void main()
{
    int n,i,random,count[200]={0};
    char word[100][50], word2[500];

    printf("Enter the size:");
    scanf("%d",&n);

   
    printf("Enter Words:\n");
    for(i=0;i<n;i++) {
        scanf("%s", word[i]);
    }

    srand(time(NULL));
    random = rand() % n;

    printf("Word is: %s\n",word[random]);
    printf("Enter its anagram: ");
    scanf("%s",word2);

    if(strlen(word[random]) != strlen(word2))
    {
        printf("Not an anagram.");
        return;
    }

    for(i=0;word[random][i] != '\0';i++) {
        count[(int)word[random][i]]++;
    }

    for(i=0;word2[i]!='\0';i++) {
        count[(int)word2[i]]--;
    }

    for(i=0;i<200;i++)
    {
        if(count[i] != 0) {
            printf("Not an Anagram.");
            return;
        }
    }

    printf("Anagram.");

}