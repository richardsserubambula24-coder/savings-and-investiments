#include <stdio.h>

int main() 
{
    char name[20];
    int age;
    char reg_no[15];
    char course[10];
    int dorm;

    printf("Enter your name:\n ");
    scanf("%s", name);

    printf("Enter your age:\n ");
    scanf("%d", &age);

    printf("Enter your registration number:\n");
    scanf("%s", reg_no);

    printf("Enter your course:\n ");
    scanf("%s", course);

    printf("Enter dormitory number (1-5):\n ");
    scanf("%d", &dorm);

    printf("\n--- STUDENT DETAILS ---\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Registration No: %s\n", reg_no);
    printf("Course: %s\n", course);

    printf("\n--- DORMITORY RULES ---\n");

    switch (dorm) 
	{
        case 1:
            printf("Dormitory 1 Rules:\n");
            printf("- Lights out by 10:00 PM\n");
            printf("- No loud music\n");
            printf("- Maintain cleanliness\n");
            break;
        case 2:
            printf("Dormitory 2 Rules:\n");
            printf("- Curfew at 9:30 PM\n");
            printf("- Visitors allowed till 6:00 PM\n");
            printf("- Keep valuables locked\n");
            break;
        case 3:
            printf("Dormitory 3 Rules:\n");
            printf("- No food in rooms\n");
            printf("- Group study allowed till 11:00 PM\n");
            printf("- Respect quiet hours\n");
            break;
        case 4:
            printf("Dormitory 4 Rules:\n");
            printf("- Laundry on Mondays and Thursdays only\n");
            printf("- No sharing beds\n");
            printf("- Report maintenance issues promptly\n");
            break;
        case 5:
            printf("Dormitory 5 Rules:\n");
            printf("- Curfew at 10:30 PM\n");
            printf("- Maintain discipline and order\n");
            printf("- Participate in dorm meetings weekly\n");
            break;
        default:
            printf("Invalid dormitory number! Please enter a number between 1 and 5.\n");
            break;
    }

    return 0;
}

