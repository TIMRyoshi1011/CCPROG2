/*
Programmed by: Marcus Timothy V. Ramos [12313408], Jon Regan S. Choa [12306282]
Last modified: Mar. 11, 2025 
Version: 1.2 (Update to the next version)
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h> //for system("cls");

#define MAX_PASSENGERS 13
#define MAX_TRIPS 20

typedef char String5[6];
typedef char String8[9];
typedef char String50[51];

typedef struct {
    String50 fName;
    char mIni;
    String50 laName;
} fullName;

struct embarkationCard {
    int priorityNum;
    fullName name;
    int idNum;
    int dropoffNum;
};

/*
Notes:
- special shuttle (worst case scenario) is still unavailable
- option 3 in main menu should not end the program but rather end the day (fix this on the 3rd week)
- Passenger Features is 80% complete
- missing are text files and special shuttle assignment
- Priority levels are still not fixed (do this on the 3rd week)
- ALL invalid inputs are now fixed (can still test just to be sure)
- to test each information inputted, can use these codes (Note: put these before i++; and make sure to 
    comment out systm("cls"); before using the codes, and change the name according to trip number)

    printf("\n");
    printf("Final in struct (For AE101 only):\n");
    printf("Priority Number: %d\n", tripAE101[i].priorityNum);
    printf("Name: %s %c. %s\n", tripAE101[i].name.fName, tripAE101[i].name.mIni, tripAE101[i].name.laName);
    printf("ID Number: %d\n", tripAE101[i].idNum);
    printf("Drop-off Point: %d\n\n", tripAE101[i].dropoffNum);

- Feature for both types is still unavailable (notification if the trip is full) (do this on the 3rd week)
- Arrows Express Personnel Features is still unavailable (start this after Hands-On Exam #2, must finish on that week, max=50%)

Changes:
1. Added View passenger count function
2. Initialized the embarkationCard structures in main (they were uninitialized)
3. Added define MAX_PASSENGERS 13, define MAX_TRIPS 20, adjusted values accordingly
4. Redid the passenger insertion in main with a stored boolean value in order to kill the loop
5. Added view passenger information
1.2
6. Change arrows personnel to switch function instead of if else
7. Added search Passenger by last name
8. Converted the embarkationCard structure to involve 2D ARRAY
	- this means that searchresult is now in a 2d array so that there won't need to be 20 conditional statements,
	thats too tedious. So tje trip number is now based on the search result. embarkationCard trip[searchresult][passenger]
	In the main function
	ugh i'm too tired, stayed up until 3 or 4 am to do num. 8 LOL
Suggestions:

To do: 
Load passenger via text file
View drop-off count
Load recent trip file (view only)
Text files


Schedule:
1. Finish Arrows Express Personnel Features after HOE#2
2. Finish Feature for both types and fixing of other features on the 3rd week (can do bonus feature if there's extra time)
3. Do some finishing touches, testing, debugging, adding comments, and making of the test script on the 4th and final week
*/

int displayDropOffPoint4() {
    int readEntry, dropoffPoint;

    printf("Via Buendia/LRT: (for Trip Numbers: AE150, AE152, AE154, AE156, AE158, AE160)\n");
    printf("------------------------------------------------------------------|\n");
    printf(" Drop-off point  |\t  Location   \t\t\t          |\n");
    printf("-----------------|------------------------------------------------|\n");
    printf("      [1]\t | College of St. Benilde (CSB) along Taft Avenue |\n");
    printf("      [2]\t | Gate 4: Gokongwei Gate\t\t\t  |\n");
    printf("      [3]\t | Gate 2: North Gate (HSSH) \t\t\t  |\n");
    printf("      [4]\t | Gate 1: South Gate (LS Building Entrance) \t  |\n");
    printf("------------------------------------------------------------------|\n\n");

    printf("Drop-off point: ");
    do {
        readEntry = scanf("%d", &dropoffPoint);
        getchar();

        if(readEntry != 1 || dropoffPoint < 1 || dropoffPoint > 4)
            printf("Not a Valid Option, Please Try Again: ");

    } while(readEntry != 1 || dropoffPoint < 1 || dropoffPoint > 4);

    return dropoffPoint;
}

int displayDropOffPoint3() {
    int readEntry, dropoffPoint;

    printf("Via Estrada: (for Trip Numbers: AE151, AE153, AE155, AE157, AE159 and Special Shuttle)\n");
    printf("-------------------------------------------------------------------|\n");
    printf(" Drop-off point  |\t  Location   \t\t\t           |\n");
    printf("-----------------|-------------------------------------------------|\n");
    printf("      [1]\t | Petron Gasoline Station along Gil Puyat Avenue  |\n");
    printf("      [2]\t | Gate 4: Gokongwei Gate\t\t\t   |\n");
    printf("      [3]\t | Gate 2: North Gate (HSSH) \t\t\t   |\n");
    printf("      [4]\t | Gate 1: South Gate (LS Building Entrance) \t   |\n");
    printf("-------------------------------------------------------------------|\n\n");

    printf("Drop-off point: ");
    do {
        readEntry = scanf("%d", &dropoffPoint);
        getchar();

        if(readEntry != 1 || dropoffPoint < 1 || dropoffPoint > 4)
            printf("Not a Valid Option, Please Try Again: ");

    } while(readEntry != 1 || dropoffPoint < 1 || dropoffPoint > 4);

    return dropoffPoint;
}

int displayDropOffPoint2() {
    int readEntry, dropoffPoint;

    printf("Via ETON Exit: (for Trip Numbers: AE102, AE104, AE106, AE108 and Special Shuttle)\n");
    printf("------------------------------------------------------------------------------------|\n");
    printf(" Drop-off point  |\t  Location   \t\t\t\t\t            |\n");
    printf("-----------------|------------------------------------------------------------------|\n");
    printf("      [1]\t | Laguna Blvd. Guard House (across Paseo PHOENIX Gasoline Station) |\n");
    printf("      [2]\t | Milagros Del Rosario (MRR) Building - East Canopy\t\t    |\n");
    printf("------------------------------------------------------------------------------------|\n\n");

    printf("Drop-off point: ");
    do {
        readEntry = scanf("%d", &dropoffPoint);
        getchar();

        if(readEntry != 1 || dropoffPoint < 1 || dropoffPoint > 2)
            printf("Not a Valid Option, Please Try Again: ");

    } while(readEntry != 1 || dropoffPoint < 1 || dropoffPoint > 2);

    return dropoffPoint;
}

int displayDropOffPoint1() {
    int readEntry, dropoffPoint;

    printf("Via Mamplasan Exit: (for Trip Numbers: AE101, AE103, AE105, AE107, AE109)\n");
    printf("---------------------------------------------------------------------|\n");
    printf(" Drop-off point  |\t  Location   \t\t\t\t     |\n");
    printf("-----------------|---------------------------------------------------|\n");
    printf("      [1]\t | Mamplasan Toll Exit\t\t\t\t     |\n");
    printf("      [2]\t | Phase 5, San Jose Village \t\t\t     |\n");
    printf("      [3]\t | Milagros Del Rosario (MRR) Building - East Canopy |\n");
    printf("---------------------------------------------------------------------|\n\n");

    printf("Drop-off point: ");
    do {
        readEntry = scanf("%d", &dropoffPoint);
        getchar();

        if(readEntry != 1 || dropoffPoint < 1 || dropoffPoint > 3)
            printf("Not a Valid Option, Please Try Again: ");

    } while(readEntry != 1 || dropoffPoint < 1 || dropoffPoint > 3);

    return dropoffPoint;
}

int idNoEntry() {
    int readEntry, idNo;

    printf("Enter ID Number: ");
    do { 
        readEntry = scanf("%d", &idNo);
        getchar();

        if(readEntry != 1 || idNo < 10000000 || idNo > 99999999)
            printf("Invalid ID Number, Please Try Again: ");

    } while(readEntry != 1 || idNo < 10000000 || idNo > 99999999);

    return idNo;
}

char nameEntry(String50 lName, String50 fName1, String50 fName2) {
    int readEntry;
    char midIni;
    
    printf("Enter Last Name: ");
    do {
        scanf("%s", lName);
        readEntry = strcmp(lName, "A");

        if(readEntry == -1)
            printf("INVALID Name, Please Type Again: ");

    } while(readEntry == -1);

    printf("\n");

    printf("Enter First Name 1: ");
    do {
        scanf("%s", fName1);
        readEntry = strcmp(fName1, "A");

        if(readEntry == -1)
            printf("INVALID Name, Please Type Again: ");

    } while(readEntry == -1);

    printf("Note: type NA if you have only 1 First Name\n");
    printf("Enter First Name 2: ");
    do {
        scanf("%s", fName2);
        readEntry = strcmp(fName2, "A");

        if(readEntry == -1)
            printf("INVALID Name, Please Type Again: ");

    } while(readEntry == -1);

    printf("\n");

    printf("Note: Only input capital letters\n");
    printf("Enter Middle Initial: ");
    do {
        scanf(" %c", &midIni);

        if(midIni < 65 || midIni > 90)
            printf("INVALID Middle Initial, Please Type Again: ");

    } while(midIni < 65 || midIni > 90);

    return midIni;
}

int priorityNoEntry() {
    int readEntry, priorityNo;

    printf("Enter Priority No: ");
    do { 
        readEntry = scanf("%d", &priorityNo);
        getchar();

        if(readEntry != 1 || priorityNo < 1 || priorityNo > 6)
            printf("Not a Valid Option, Please Try Again: ");

    } while(readEntry != 1 || priorityNo < 1 || priorityNo > 6);

    return priorityNo;
}

void displayPriorityNumber() {
    printf("--------------------------------------------------------------------------------|\n");
    printf(" Priority Number |\t  Description\t\t\t\t\t\t|\n");
    printf("-----------------|--------------------------------------------------------------|\n");
    printf("      [1]\t | Faculty and ASF with Inter-campus assignments \t\t|\n");
    printf("      [2]\t | Students with Inter-campus enrolled subjects or enrolled     |\n\t\t | in thesis using Inter-campus facilities \t\t\t|\n");
    printf("      [3]\t | Researchers \t\t\t\t\t\t\t|\n");
    printf("      [4]\t | School Administrators (Academic Coordinators level and up    |\n\t\t | for Faculty and ASF, and Director level and up for APSP      |\n");
    printf("      [5]\t | University Fellows \t\t\t\t\t\t|\n");
    printf("      [6]\t | Employees and Students with official business \t\t|\n");
    printf("--------------------------------------------------------------------------------|\n");
}

int searchTripNumber(String5 tripNoEntry, String5 tripNo[], int size) {
    int i;

    for (i = 0; i < size; i++) 
        if (strcmp(tripNoEntry, tripNo[i]) == 0) 
            return i;

     return -1;
}

void embarkationCardEntry(String5 tripNoEntry, String5 tripNo[], int *priorityNo, String50 lName, String50 fName1, String50 fName2, char *midIni, int *idNo, int *dropoffPoint) {
    int tripNumber;
    char confirmation;

    tripNumber = searchTripNumber(tripNoEntry, tripNo, MAX_TRIPS);

    do {
        printf("Please Fill Up Your Embarkation Card:\n");
        displayPriorityNumber();
        printf("\n");

        *priorityNo = priorityNoEntry();
        printf("\n");

        *midIni = nameEntry(lName, fName1, fName2);
        printf("\n");

        *idNo = idNoEntry();
        printf("\n");
        
        if(tripNumber == 0 || tripNumber == 2 || tripNumber == 4 || tripNumber == 6 || tripNumber == 8)
            *dropoffPoint = displayDropOffPoint1();

        else if(tripNumber == 1 || tripNumber == 3 || tripNumber == 5 || tripNumber == 7)
            *dropoffPoint = displayDropOffPoint2();

        else if(tripNumber == 10 || tripNumber == 12 || tripNumber == 14 || tripNumber == 16 || tripNumber == 18)
            *dropoffPoint = displayDropOffPoint3();

        else 
            *dropoffPoint = displayDropOffPoint4();


        if(strcmp(fName2, "NA") == 0)
            strcpy(fName2, "\b\0");

        strcat(fName1, " ");
        strcat(fName1, fName2);

        printf("\nPlease Confirm if details are correct:\n\n");
        printf("Priority Number: %d\n", *priorityNo);
        printf("Name: %s %c. %s\n", fName1, *midIni, lName);
        printf("ID Number: %d\n", *idNo);
        printf("Drop-off Point: %d\n\n", *dropoffPoint);
        printf("Confirm? (y/n): ");
        do {
            scanf(" %c", &confirmation);

            if(confirmation != 'n' && confirmation != 'N' && confirmation != 'y' && confirmation != 'Y')
                printf("Invalid Input, Please Try Again: ");

        } while(confirmation != 'n' && confirmation != 'N' && confirmation != 'y' && confirmation != 'Y');

        system("cls");
        
    } while(confirmation != 'y' && confirmation != 'Y');
}

int tripNumberEntry(String5 tripNoEntry, String5 tripNo[]) {
    int searchResult;

    printf("Please Enter the Trip Number of the ride you wish to avail: ");
    do {
        scanf("%s", tripNoEntry);
        searchResult = searchTripNumber(tripNoEntry, tripNo, MAX_TRIPS);

        if(searchResult == -1)
            printf("That Trip Number is INVALID, Please Try Again: ");

    } while(searchResult == -1);

    return searchResult;
}

void displayTripNumber(String5 tripNo[], String8 fixedTime[], int size, String50 fixedRoute[]) {
    int i;

    printf("------------------------------------------------------------------------|\n");
    printf("Trip Number\t|\t  ETD\t\t|\t     Route\t\t|\n");
    printf("----------------|-----------------------|-------------------------------|\n");

    for (i = 0; i < size; i++) {
        printf(" [%s]\t|\t%s\t|", tripNo[i], fixedTime[i]);

        if (i == 4)
            printf("\t%s\t|\n", fixedRoute[0]);

        else if (i == 8)
            printf("\t\t\t\t|\n----------------|-----------------------|-------------------------------|\n");

        else if (i == 14)
        printf("\t%s\t|\n", fixedRoute[1]);

        else 
            printf("\t\t\t\t|\n");
    }
    
    printf("------------------------------------------------------------------------|\n");
}

int displayArrowsPersonnelMenu() {
    int readEntry, choice;

    printf("==========Arrows Peronnel Menu==========\n");
    printf("1 - View Passenger Count\n");
    printf("2 - View Drop-off Count\n");
    printf("3 - View Passenger Information\n");
    printf("4 - Load Passenger(Single Passenger)\n");
    printf("5 - Search Passenger\n");
    printf("6 - Load Recent Trip File for Viewing\n");
    printf("7 - Back to Main Menu\n");
    printf("Select an Option: ");
    do {
        readEntry = scanf("%d", &choice);
        getchar();

        if (readEntry != 1 || choice < 1 || choice > 7) 
            printf("Not a Valid Option, Please Try Again: ");

    } while(readEntry != 1 || choice < 1 || choice > 7);
    
    return choice;
}

int displayPassengerMenu() {
    int readEntry, choice;

    printf("==========Passenger Menu==========\n");
    printf("1 - Encode Passenger Information\n");
    printf("2 - Back to Main Menu\n");
    printf("Select an Option: ");
    do {
        readEntry = scanf("%d", &choice);
        getchar();

        if (readEntry != 1 || choice < 1 || choice > 2) 
            printf("Not a Valid Option, Please Try Again: ");

    } while(readEntry != 1 || choice < 1 || choice > 2);
    
    return choice;
}

int displayMainMenu() {
    int readEntry, choice;

    printf("==========Main Menu==========\n");
    printf("Select User Type: \n");
    printf("1 - Passenger\n");
    printf("2 - Arrows Personnel\n");
    printf("3 - Exit Program (End of day)\n");
    printf("User Type: ");
    do {
        readEntry = scanf("%d", &choice);
        getchar();

        if (readEntry != 1 || choice < 1 ||  choice > 3) 
            printf("Not a Valid Option, Please Try Again: ");

    } while(readEntry != 1 || choice < 1 || choice > 3);
    
    return choice;
}

void viewPassengerCount(struct embarkationCard trip[], String5 tripNoEntry) {
	
    int count = 0;
    int i;
    
    for (i = 0; i < MAX_PASSENGERS; i++) {
        if (trip[i].idNum != 0 && trip[i].priorityNum >= 1 && trip[i].priorityNum <= 6) {
            count++; 
        }
    }
    printf("\nPassenger Count for %s: %d\n", tripNoEntry, count);
	printf("Seating for %s\n", tripNoEntry);
    
    for (i = 0; i < MAX_PASSENGERS; i++) {
        if (trip[i].idNum != 0){
		printf("[X] "); // Taken
		} 
        else 
		printf("[O] "); // Available
		
        if (i == 2 || i == 5 || i == 8 || i == 11){
		printf("\n"); // Formatting 
		}
		if (i == 12){
			printf("[Driver]\n"); // Driver Seat
		}
    }
    printf("Legend:\n");
    printf("X - Taken\n");
    printf("O - Available\n");
    printf("\n");
}


void viewDropoffPoint(struct embarkationCard trips[][MAX_PASSENGERS], String5 tripNoEntry, int searchresult) {
    int dropOffCount[5] = {0};  // Maximum 4 drop-off points, index 0 unused
    int i;
    
    for (i = 0; i < MAX_PASSENGERS; i++) {
        if (trips[searchresult][i].idNum != 0) {
            dropOffCount[trips[searchresult][i].dropoffNum]++;
        }
    }

    // Display the drop-off summary
    printf("\nDrop-off count for trip %s:\n", tripNoEntry);

    if (searchresult == 0 || searchresult == 2 || searchresult == 4 || searchresult == 6 || searchresult == 8){
        printf("1. Mamplasan Toll Exit: %d passengers\n", dropOffCount[1]);
        printf("2. Phase 5, San Jose Village: %d passengers\n", dropOffCount[2]);
        printf("3. Milagros Del Rosario (MRR) Building - East Canopy: %d passengers\n", dropOffCount[3]);
    } 
    else if (searchresult == 1 || searchresult == 3 || searchresult == 5 || searchresult == 7){
        printf("1. Laguna Blvd. Guard House: %d passengers\n", dropOffCount[1]);
        printf("2. Milagros Del Rosario (MRR) Building - East Canopy: %d passengers\n", dropOffCount[2]);
    } 
    else if (searchresult == 10 || searchresult == 12 || searchresult == 14 || searchresult == 16 || searchresult == 18){
        printf("1. Petron Gasoline Station (Gil Puyat Ave): %d passengers\n", dropOffCount[1]);
        printf("2. Gate 4: Gokongwei Gate: %d passengers\n", dropOffCount[2]);
        printf("3. Gate 2: North Gate (HSSH): %d passengers\n", dropOffCount[3]);
        printf("4. Gate 1: South Gate (LS Building Entrance): %d passengers\n", dropOffCount[4]);
    } 
    else{
        printf("1. College of St. Benilde (CSB) along Taft Avenue: %d passengers\n", dropOffCount[1]);
        printf("2. Gate 4: Gokongwei Gate: %d passengers\n", dropOffCount[2]);
        printf("3. Gate 2: North Gate (HSSH): %d passengers\n", dropOffCount[3]);
        printf("4. Gate 1: South Gate (LS Building Entrance): %d passengers\n", dropOffCount[4]);
    }
}


void viewPassengerInfo(struct embarkationCard trip[], String5 tripNoEntry){

	int i;
	int j; 	
	int count = 0;
	int notEmpty = 0;
	struct embarkationCard temp;
	
	// Bubble Sort Algo for priority number (highest to lowest)
	for (i = 0; i < MAX_PASSENGERS; i++){
		for (j = 0; j < MAX_PASSENGERS - i - 1; j++){
			if (trip[j].priorityNum > trip[j + 1].priorityNum){
				temp = trip[j];
				trip[j] = trip[j + 1];
				trip[j + 1] = temp;
			}
		}
	}
	
	printf("Current Passengers in %s:\n", tripNoEntry);
	
	for (i = 0; i < MAX_PASSENGERS; i++){
    if (trip[i].idNum != 0){
    	count++;
        printf("Passnger %d: %s %c. %s (ID No: %d, Priority No: %d)\n", count, trip[i].name.fName, trip[i].name.mIni, trip[i].name.laName, trip[i].idNum, trip[i].priorityNum);
        notEmpty = 1;
        // Displays the name, ID number, priority number
    }
}
	if (!notEmpty) // Empty
    	printf("There are no passengers yet!\n");

}

void searchPassenger(struct embarkationCard trips[][MAX_PASSENGERS], String5 tripNo[], String50 lName) {
   
    int found = 0;
    int i; 
    int j;
    int count = 0;
    

    for (i = 0; i < MAX_TRIPS; i++){
        for (j = 0; j < MAX_PASSENGERS; j++) {
            if (strcmp(trips[i][j].name.laName, lName) == 0){
				count++;                
                printf("Passenger %d: %s %c. %s in Trip Number %s.\n", count, trips[i][j].name.fName, trips[i][j].name.mIni, trips[i][j].name.laName, tripNo[i]);
            	found = 1;
            	// Displays passenger name along with trip number
            }
        }
    }
	
    if (!found){ // Not found
        printf("We searched far and wide, but %s is not in any of the trips.\n", lName);
    }
}


int main() {
    int terminated = 0;

    int mmchoice;
    int pmchoice;
    int apmchoice;
    int searchresult;

    String5 tripNo[MAX_TRIPS] = {"AE101", "AE102", "AE103", "AE104", "AE105", "AE106", "AE107", "AE108", "AE109", 
                           "AE150", "AE151", "AE152", "AE153", "AE154", "AE155", "AE156", "AE157", "AE158", "AE159", "AE160"};
    String8 fixedTime[MAX_TRIPS] = {"06:00 am", "07:30 am", "09:30 am", "11:00 am", "01:00 pm", "02:30 pm", 
                             "03:30 pm", "05:00 pm", "06:15 pm", "05:30 am", "05:45 am", "07:00 am", 
                             "07:30 am", "09:00 am", "11:00 am", "01:00 pm", "02:30 pm", "03:30 pm", 
                             "05:00 pm", "06:15 pm"};
    String50 fixedRoute[2] = {"Manila to Laguna", "Laguna to Manila"};

    String5 tripNoEntry;

    int priorityNo;
    String50 lName, fName1, fName2;
    char midIni;
    int idNo;
    int dropoffPoint;
	
	// initialized and converted to 2d ARRAY
    struct embarkationCard trips[MAX_TRIPS][MAX_PASSENGERS] = {0}; 

    printf("\nWelcome to the De La Salle University Arrows Express Line Embarkation System!\n\n");

    do {
        mmchoice = displayMainMenu();

        if (mmchoice == 1) {
            printf("\n");
            pmchoice = displayPassengerMenu();

            if (pmchoice == 1) {
                system("cls");
                printf("Here is the schedule of the Arrows Express Line\n");
                displayTripNumber(tripNo, fixedTime, MAX_TRIPS, fixedRoute);
                printf("\n");

                searchresult = tripNumberEntry(tripNoEntry, tripNo);
                system("cls");

                printf("\nYou have chosen the trip %s, ETD: %s, Route: %s\n", tripNo[searchresult], fixedTime[searchresult]); 
                       
                    if (searchresult < 9)
                    printf("%s\n", fixedRoute[0]);

                	else 
                    printf("%s\n", fixedRoute[1]);
                    
                printf("\n=========================================================================\n\n");

                embarkationCardEntry(tripNoEntry, tripNo, &priorityNo, lName, fName1, fName2, &midIni, &idNo, &dropoffPoint);

                int i; 
				int stored = 0;
                for (i = 0; i < MAX_PASSENGERS; i++) {
                    if (trips[searchresult][i].idNum == 0 && stored == 0) {  
                        trips[searchresult][i].priorityNum = priorityNo;
                        strcpy(trips[searchresult][i].name.fName, fName1);
                        trips[searchresult][i].name.mIni = midIni;
                        strcpy(trips[searchresult][i].name.laName, lName);
                        trips[searchresult][i].idNum = idNo;
                        trips[searchresult][i].dropoffNum = dropoffPoint;
                        stored = 1;
                        // text file?
                    }
                }

                system("cls");
            }
            printf("\n");
        }

        else if (mmchoice == 2) {
            printf("\n");
            apmchoice = displayArrowsPersonnelMenu();

            switch (apmchoice) {
                case 1: 
                    printf("Enter Trip Number (Case Sensitive): ");
                    scanf("%s", tripNoEntry);
                    searchresult = searchTripNumber(tripNoEntry, tripNo, MAX_TRIPS);
                    // this will get the trip number based on search result, without the conditional statments
                    // (it goes straight into the array)
                    if (searchresult >= 0) 
                        viewPassengerCount(trips[searchresult], tripNoEntry);
                    else
                        printf("Invalid trip number. Please try again.\n");
                    break;

                case 2:
                    printf("Enter Trip Number (Case Sensitive): "); //view drop off point 
                    scanf("%s", tripNoEntry);
                    searchresult = searchTripNumber(tripNoEntry, tripNo, MAX_TRIPS);
                    if (searchresult >= 0) 
                        viewDropoffPoint(trips, tripNoEntry, searchresult);
                    else
                        printf("Invalid trip number. Please try again.\n");
                    break;

                case 3: 
                    printf("Enter Trip Number (Case Sensitive): ");
                    scanf("%s", tripNoEntry);
                    searchresult = searchTripNumber(tripNoEntry, tripNo, MAX_TRIPS);
                    if (searchresult >= 0) 
                        viewPassengerInfo(trips[searchresult], tripNoEntry);
                    else
                        printf("Invalid trip number. Please try again.\n");
                    break;

                case 4:
                    printf("Load Passenger (single)\n");
                    break;

                case 5:
                	printf("Search Passenger by Last Name: ");
                	scanf("%s", lName);
                    searchPassenger(trips, tripNo, lName);
                    break;

                case 6:
                    printf("Load Recent Trip File\n");
                    break;

                case 7:
                    printf("Exiting Program...\n");
                    terminated = 1;
                    break;

                default:
                    printf("Invalid option. Please try again.\n");
            }
        }
    } while (mmchoice != 3 && !terminated);

    printf("\nThank you for using the Arrows Express Line Embarkation System!\n");

    return 0;
}

