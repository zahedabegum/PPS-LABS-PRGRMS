#include<stdio.h>

typedef struct

{
    long int rollnum;
    char name[30];
    char Branch[20];
    char Address[200];
}student;

int main()

{
    int i;
    char ch;
    student s1;

    printf("Enter any one student Details\n\n");
    printf("Name:");
    scanf("%[^\n]s",s1.name);

    printf("RollNumber:");
    scanf("%1d",&s1.rollnum);

    printf("Branch:");
    scanf("%s",&s1.Branch);

    printf("Address:");
    scanf("%s",s1.Address);

    printf("\n------------DISPLAYING STUDENTS DETAILS---------------\n");
    printf("Name\t:");
    printf("%s\n",s1.name);
    printf("roll number\t:");
    printf("%1d\n",s1.rollnum);
    printf("%Branch\t:");
    printf("%s\n",s1.Branch);
    printf("Address\t:");
    printf("%s\n",s1.Address);
    return 0;
}
