#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define max 100

struct employee
{
    int id;
    char name[50];
    char dob[20];
    char gender[10];
    char address[100];
    char contact[15];
    char maritalstatus[10];
    int experience; // in years
    char designation[30];
    float salary;
};

struct employee employees[max];
int count = 0;

void addemployee()
{
    if (count >= max)
    {
        printf("maximum employee limit reached.\n");
        return;
    }

    printf("enter id: ");
    scanf("%d", &employees[count].id);

    printf("enter name: ");
    scanf(" %[^\n]", employees[count].name);

    printf("enter dob: ");
    scanf(" %[^\n]", employees[count].dob);

    printf("enter gender: ");
    scanf(" %[^\n]", employees[count].gender);

    printf("enter address: ");
    scanf(" %[^\n]", employees[count].address);

    printf("enter contact number: ");
    scanf(" %[^\n]", employees[count].contact);

    printf("enter marital status: ");
    scanf(" %[^\n]", employees[count].maritalstatus);

    printf("enter experience (in years): ");
    scanf("%d", &employees[count].experience);

    printf("enter designation: ");
    scanf(" %[^\n]", employees[count].designation);

    printf("enter salary: ");
    scanf("%f", &employees[count].salary);

    count++;
    printf("employee added successfully!\n");
}

void removeemployee()
{
    int id, found = 0;

    printf("enter employee id to remove: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++)
    {
        if (employees[i].id == id)
        {
            for (int j = i; j < count - 1; j++)
            {
                employees[j] = employees[j + 1];
            }

            count--;
            found = 1;
            printf("employee removed successfully.\n");
            break;
        }
    }

    if (!found)
    {
        printf("employee not found.\n");
    }
}

void promoteemployee()
{
    int id, found = 0;

    printf("enter employee id to promote: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++)
    {
        if (employees[i].id == id)
        {
            if (employees[i].experience >= 2)
            {
                float hike = employees[i].salary * 0.10;
                employees[i].salary += hike;
                printf("employee promoted with 10%% salary hike. new salary: %.2f\n",
                       employees[i].salary);
            }
            else
            {
                printf("employee does not have enough experience to be promoted.\n");
            }

            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("employee not found.\n");
    }
}

void displayemployees()
{
    if (count == 0)
    {
        printf("no employees to display.\n");
        return;
    }

    for (int i = 0; i < count; i++)
    {
        printf("\n--- employee %d ---\n", i + 1);
        printf("id: %d\n", employees[i].id);
        printf("name: %s\n", employees[i].name);
        printf("dob: %s\n", employees[i].dob);
        printf("gender: %s\n", employees[i].gender);
        printf("address: %s\n", employees[i].address);
        printf("contact: %s\n", employees[i].contact);
        printf("marital status: %s\n", employees[i].maritalstatus);
        printf("experience: %d years\n", employees[i].experience);
        printf("designation: %s\n", employees[i].designation);
        printf("salary: %.2f\n", employees[i].salary);
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- employee management system ---\n");
        printf("1. add employee\n");
        printf("2. remove employee\n");
        printf("3. promote employee\n");
        printf("4. display all employees\n");
        printf("5. exit\n");
        printf("enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addemployee();
                break;

            case 2:
                removeemployee();
                break;

            case 3:
                promoteemployee();
                break;

            case 4:
                displayemployees();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
