// Office Space Calculator
// Lily and Jaron

#include <stdio.h>

#define PRIVATE_OFFICE 150
#define CONFERENCE_ROOM 250
#define KITCHEN 200
#define UTILITY_ROOM 300
#define SPACE_PER_EMPLOYEE 200

// Input Section Prompt
int main()
{
    int numEmployee, numUtilityroom, numPrivateoffice, numConferenceroom, numKitchen;
    int private_office_sqft, conference_room_sqft, kitchen_sqft, utility_room_sqft, workspace_sqft, total_sqft;

    printf("How many employees are in your office space?: ");
    scanf("%d", &numEmployee);

    printf("\nHow many Private Offices do you need?: ");
    scanf("%d", &numPrivateoffice);

    printf("\nHow many kitchens does your office need?: ");
    scanf("%d", &numKitchen);

    printf("\nHow many utility rooms does your office need?: ");
    scanf("%d", &numUtilityroom);

    printf("\nHow many conference rooms do you need?: ");
    scanf("%d", &numConferenceroom);

    // Calculations
    private_office_sqft = numPrivateoffice * PRIVATE_OFFICE;
    conference_room_sqft = numConferenceroom * CONFERENCE_ROOM;
    kitchen_sqft = numKitchen * KITCHEN;
    utility_room_sqft = numUtilityroom * UTILITY_ROOM;
    workspace_sqft = numEmployee * SPACE_PER_EMPLOYEE;
    total_sqft = private_office_sqft + conference_room_sqft + kitchen_sqft + utility_room_sqft + workspace_sqft;

    // Output of data
    printf("\n\n\nWe recommend a total of %d Sqft.\n\n", total_sqft);
    printf("Work space sqft: %d\n", workspace_sqft);
    printf("Private Office sqft: %d\n", private_office_sqft);
    printf("Utility Room sqft: %d\n", utility_room_sqft);
    printf("Conference Room sqft: %d\n", conference_room_sqft);
    printf("Kitchen sqft: %d\n", kitchen_sqft);

    return 0;
}