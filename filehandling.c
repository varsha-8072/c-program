#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int regno;
    char fname[30];
    char lname[30];
    char dob[15];
    char phone[15];
    char email[50];
};

void createRecord();
void displayRecord();
void updateRecord();
void deleteRecord();

int main()
{
    int choice;

    do
    {
        printf("\n===== STUDENT RECORD MANAGEMENT =====\n");
        printf("1. Create Record\n");
        printf("2. Display Records\n");
        printf("3. Update Record\n");
        printf("4. Delete Record\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                createRecord();
                break;

            case 2:
                displayRecord();
                break;

            case 3:
                updateRecord();
                break;

            case 4:
                deleteRecord();
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 5);

    return 0;
}

void createRecord()
{
    FILE *fp;
    struct Student s;

    fp = fopen("stud.dat", "ab");

    if(fp == NULL)
    {
        printf("File cannot be opened.\n");
        return;
    }

    printf("\nEnter Register Number : ");
    scanf("%d", &s.regno);

    printf("Enter First Name : ");
    scanf("%s", s.fname);

    printf("Enter Last Name : ");
    scanf("%s", s.lname);

    printf("Enter DOB (DD/MM/YYYY): ");
    scanf("%s", s.dob);

    printf("Enter Phone Number : ");
    scanf("%s", s.phone);

    printf("Enter Email : ");
    scanf("%s", s.email);

    fwrite(&s, sizeof(struct Student), 1, fp);

    fclose(fp);

    printf("Record Added Successfully.\n");
}

void displayRecord()
{
    FILE *fp;
    struct Student s;

    fp = fopen("stud.dat", "rb");

    if(fp == NULL)
    {
        printf("No records found.\n");
        return;
    }

    printf("\n------ STUDENT RECORDS ------\n");

    while(fread(&s, sizeof(struct Student), 1, fp))
    {
        printf("\nRegister Number : %d\n", s.regno);
        printf("First Name      : %s\n", s.fname);
        printf("Last Name       : %s\n", s.lname);
        printf("DOB             : %s\n", s.dob);
        printf("Phone Number    : %s\n", s.phone);
        printf("Email           : %s\n", s.email);
    }

    fclose(fp);
}

void updateRecord()
{
    FILE *fp;
    struct Student s;
    int reg, found = 0;

    fp = fopen("stud.dat", "rb+");

    if(fp == NULL)
    {
        printf("File not found.\n");
        return;
    }

    printf("Enter Register Number to Update: ");
    scanf("%d", &reg);

    while(fread(&s, sizeof(struct Student), 1, fp))
    {
        if(s.regno == reg)
        {
            found = 1;

            printf("Enter New First Name : ");
            scanf("%s", s.fname);

            printf("Enter New Last Name : ");
            scanf("%s", s.lname);

            printf("Enter New DOB : ");
            scanf("%s", s.dob);

            printf("Enter New Phone Number : ");
            scanf("%s", s.phone);

            printf("Enter New Email : ");
            scanf("%s", s.email);

            fseek(fp, -sizeof(struct Student), SEEK_CUR);

            fwrite(&s, sizeof(struct Student), 1, fp);

            printf("Record Updated Successfully.\n");
            break;
        }
    }

    if(found == 0)
        printf("Record Not Found.\n");

    fclose(fp);
}

void deleteRecord()
{
    FILE *fp, *temp;
    struct Student s;
    int reg, found = 0;

    fp = fopen("stud.dat", "rb");

    if(fp == NULL)
    {
        printf("File not found.\n");
        return;
    }

    temp = fopen("temp.dat", "wb");

    printf("Enter Register Number to Delete: ");
    scanf("%d", &reg);

    while(fread(&s, sizeof(struct Student), 1, fp))
    {
        if(s.regno == reg)
        {
            found = 1;
        }
        else
        {
            fwrite(&s, sizeof(struct Student), 1, temp);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("stud.dat");
    rename("temp.dat", "stud.dat");

    if(found)
        printf("Record Deleted Successfully.\n");
    else
        printf("Record Not Found.\n");
}
