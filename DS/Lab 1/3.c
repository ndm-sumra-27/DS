#include<stdio.h>
void main()
{
    char c;

    printf("Enter the a character");
    scanf("%c",&c);

    if(c=='A' || c=='a'){
        printf("the character is vowel");
    }
    else if(c=='E' || c=='e'){
        printf("the character is vowel");
    }
    else if(c=='I' || c=='i'){
        printf("the character is vowel");
    }
    else if(c=='O' || c=='o'){
        printf("the character is vowel");
    }
    else if(c=='U' || c=='u'){
        printf("the character is vowel");
    }
    else{
        printf("The character is Consonant");
    }
}