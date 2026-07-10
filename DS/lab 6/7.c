#include<stdio.h>
struct Student
{
    int roll_no; 
    char name[50]; 
    char branch[50];
    int batch_no;
};

void main()
{
    struct  Student s1;
    struct Student *ptr;   

    ptr = &s1;

    printf("Enter Your Roll No:\n");
    scanf("%d", &ptr->roll_no);    

    printf("Enter Your Name:\n");
    scanf("%s", &ptr->name);    

    printf("Enter Your Branch Name:\n");
    scanf("%s", &ptr->branch);    

    printf("Enter Your Batch No:\n");
    scanf("%d", &ptr->batch_no);
    
    printf("Roll No = %d\n", ptr->roll_no);
    printf("Name = %s\n", ptr->name);
    printf("Branch = %s\n", ptr->branch);
    printf("Batch No = %d", ptr->batch_no);

}
