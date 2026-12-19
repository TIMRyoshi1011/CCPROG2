#include <stdio.h>
#include <string.h>
#include <stdlib.h> //initial
#include <conio.h> //initial

typedef char String5[6];
typedef char String8[9];
typedef char String50[51];

struct embarkationCard {
    int priorityNo;
    String50 name;
    int idNo;
    int dropoffPoint;
};

void displayPriorityNumber() {
    printf("----------------------------------------------------------------------------------------------------------------------------------------|\n");
    printf(" Priority Number |\t  Description\t\t\t\t\t\t\t\t\t\t\t\t\t|\n");
    printf("-----------------|----------------------------------------------------------------------------------------------------------------------|\n");
    printf("      [1]\t | Faculty and ASF with Inter-campus assignments \t\t\t\t\t\t\t\t\t|\n");
    printf("      [2]\t | Students with Inter-campus enrolled subjects or enrolled in thesis using Inter-campus facilities \t\t\t|\n");
    printf("      [3]\t | Reserchers \t\t\t\t\t\t\t\t\t\t\t\t\t\t|\n");
    printf("      [4]\t | School Administrators (Academic Coordinators level and up for Faculty and ASF, and Director level and up for APSP)   |\n");
    printf("      [5]\t | University Fellows \t\t\t\t\t\t\t\t\t\t\t\t\t|\n");
    printf("      [6]\t | Employees and Students with official business \t\t\t\t\t\t\t\t\t|\n");
    printf("----------------------------------------------------------------------------------------------------------------------------------------|\n");
}

void emabarkationCardEntry(struct embarkationCard *entry) {
    printf("Please Fill Up Your Embarkation Card:\n");
    displayPriorityNumber();
    printf("\n");
    printf("Priority No: ");
    scanf("%d", &entry->priorityNo);
    printf("Name: ");
    scanf("%s", entry->name);
    printf("ID Number (ex. 12XXXXXX): ");
    scanf("%d", &entry->idNo);
    //insert drop-off point table function here
    printf("Drop-off point: ");
    scanf("%d", &entry->dropoffPoint);
}

int searchTripNumber(String5 tripNoEntry, String5 tripNo[], int size) {
    int i;

    for (i = 0; i < size; i++) 
        if (strcmp(tripNoEntry, tripNo[i]) == 0) 
            return i;

     return -1;
}

void displayTripNumber(String5 tripNo[], String8 fixedTime[], int size) {
    int i;

    printf("------------------------------------------------------------------------|\n");
    printf("Trip Number\t|\t  ETD\t\t|\t     Route\t\t|\n");
    printf("----------------|-----------------------|-------------------------------|\n");

    for (i = 0; i < size; i++) {
        printf(" [%s]\t|\t%s\t|", tripNo[i], fixedTime[i]);

        if (i == 4)
            printf("\tManila to Laguna\t|\n");

        else if (i == 8)
            printf("\t\t\t\t|\n----------------|-----------------------|-------------------------------|\n");

        else if (i == 14)
        printf("\tLaguna to Manila\t|\n");

        else 
            printf("\t\t\t\t|\n");
    }
    
    printf("------------------------------------------------------------------------|\n");
}

int displayArrowsPersonnelMenu(int *apmchoice) {
    printf("==========Arrows Peronnel Menu==========\n");
    printf("1 - View Passenger Count\n");
    printf("2 - View Drop-off Count\n");
    printf("3 - View Passenger Information\n");
    printf("4 - Load Passenger(Single Passenger)\n");
    printf("5 - Search Passenger\n");
    printf("6 - Load Recent Trip File for Viewing\n");
    printf("7 - Back to Main Menu\n");
    printf("Select an Option: ");
    scanf("%d", apmchoice);

    return *apmchoice;
}

int displayPassengerMenu(int *pmchoice) {
    printf("==========Passenger Menu==========\n");
    printf("1 - Encode Passenger Information\n");
    printf("2 - Back to Main Menu\n");
    printf("Select an Option: ");
    scanf("%d", pmchoice);

    return *pmchoice;
}

int displayMainMenu(int *mmchoice) {
    printf("==========Main Menu==========\n");
    printf("Select User Type: \n");
    printf("1 - Passenger\n");
    printf("2 - Arrows Personnel\n");
    printf("3 - Exit Program (End of day)\n");
    printf("User Type: ");
    scanf("%d", mmchoice);

    return *mmchoice;
}

int main() {

    int mmchoice;
    int mmresult;
    int pmchoice;
    int pmresult;
    int apmchoice;
    int apmresult;
    int searchresult;

    String5 tripNo[20] = {"AE101", "AE102", "AE103", "AE104", "AE105", "AE106", "AE107", "AE108", "AE109", "AE150", "AE151", "AE152", "AE153", "AE154", "AE155", "AE156", "AE157", "AE158", "AE159", "AE160"};
    String8 fixedTime[20] = {"06:00 am", "07:30 am", "09:30 am", "11:00 am", "01:00 pm", "02:30 pm", "03:30 pm", "05:00 pm", "06:15 pm", "05:30 am", "05:45 am", "07:00 am", "07:30 am", "09:00 am", "11:00 am", "01:00 pm", "02:30 pm", "03:30 pm", "05:00 pm", "06:15 pm"};
    
    String5 tripNoEntry;

    struct embarkationCard entry;

    do {
        mmresult = displayMainMenu(&mmchoice);

        if(mmresult == 1) {
            do {
                printf("\n");
                pmresult = displayPassengerMenu(&pmchoice);

                if (pmresult == 1) {
                    printf("\n");
                    printf("Here is the schedule of the Arrows Express Line\n");
                    displayTripNumber(tripNo, fixedTime, 20);
                    printf("\n");
                    printf("Please Enter the Trip Number of the ride you wish to avail: ");
                    scanf("%s", tripNoEntry);
                    searchresult = searchTripNumber(tripNoEntry, tripNo, 20);

                    if(searchresult != -1) {
                        system("cls");
                        printf("You have chosen the trip %s, ETD: %s\n\n", tripNo[searchresult], fixedTime[searchresult]);
                        emabarkationCardEntry(&entry);
                    }
                    else
                        printf("\nInvalid Choice.\n");
                    
                    
                    
                }

                else if (pmresult < 1 || pmresult > 2) 
                    printf("\nNot a Valid Option, Please Try Again!\n");

            } while (pmresult != 1 && pmresult != 2);

            printf("\n");
        }

        else if(mmresult == 2) {
            do {
                printf("\n");
                apmresult = displayArrowsPersonnelMenu(&apmchoice);

                if (apmresult == 1) {
                    printf("\n");
                    printf("Pending\n"); 
                }

                else if (apmresult == 2) {
                    printf("\n");
                    printf("Pending\n"); 
                }

                else if (apmresult == 3) {
                    printf("\n");
                    printf("Pending\n"); 
                }

                else if (apmresult == 4) {
                    printf("\n");
                    printf("Pending\n"); 
                }

                else if (apmresult == 5) {
                    printf("\n");
                    printf("Pending\n"); 
                }

                else if (apmresult == 6) {
                    printf("\n");
                    printf("Pending\n"); 
                }

                else if (apmresult < 1 || apmresult > 7) 
                    printf("\nNot a Valid Option, Please Try Again!\n");

            } while (apmresult < 1 || apmresult > 7);

            printf("\n");
            
        }

        else if (mmresult < 1 || mmresult > 3)
            printf("\nNot a Valid Option, Please Try Again!\n\n");


    } while(mmchoice != 3);

    return 0;
}
