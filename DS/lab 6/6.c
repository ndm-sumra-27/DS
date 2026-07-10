#include <stdio.h>
#include <string.h>

void main()
{
    char str[100];
    char *start, *end;
    int isPalindrome = 1;   

    printf("Enter a string: ");
    scanf("%s", str);

    start = str;
    end = str + strlen(str) - 1;

    while(start < end)
    {
        if(*start != *end)
        {
            isPalindrome = 0;
            break;        
        }
        start++;
        end--;
    }

    if(isPalindrome)
        printf("Palindrome\n");
    else
        printf("Not a Palindrome\n");

    
}