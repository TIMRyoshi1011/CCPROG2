/*
Programmed by: Marcus Timothy V. Ramos [12313408], Jon Regan S. Choa [12306282]
Last modified: Mar. 20, 2025; 12:28PM
Version: 2.5 (Update to the next version)



  Notes:
Arrows Express Personnel Features is 85% complete
- Option 6 is still unavailable
- special shuttle (worst case scenario) is still unavailable
- option 3 in main menu should not end the program but rather end the day (fix this on the 3rd week)

Passenger Features is 95% complete
- missing are some text files (in aarows personnel menu) and special shuttle assignment
- Priority levels most likely implemented (finalize this on the 3rd week)
- ALL invalid inputs are now fixed (can still test just to be sure)
- Feature for both types is still unavailable (notification if the trip is full) (do this on the 3rd week)

Ver. 2.3 Patch Notes:
1. Changed the UI for Arrows Personnel Menu
2. Added the files after encoding passenger information 
3. Name of file is now dependent of the date

Ver. 2.4
 - FIxed the view passenger info bug where it goes to the bottom

Ver 2.5
Load passenger is now complete, just make a text file with the details (load.txt)

To do:
- apm option , 6. Option 7 needs to save current info to a text file 
- special shuttle
- option 3 on main menu should end the day

Schedule:
1. Finish Arrows Express Personnel Features after HOE#2
2. Finish Feature for both types and fixing of other features on the 3rd week (can do bonus feature if there's extra time)
3. Do some finishing touches, testing, debugging, adding comments, and making of the test script on the 4th and final week
*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h> //for system("cls");
#include <conio.h> //for getch();
#include <time.h> //for date for name of file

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
    String50 embarkationPoint;
};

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

    printf("Note: can type up to 2 first names (add space), type NA after space if you have only 1 first name\n");
    printf("Enter First Name: ");
    do {
        scanf("%s %s", fName1, fName2);
        readEntry = strcmp(fName1, "A");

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
            strcpy(fName2, "\0");

        else if(strcmp(fName2, "na") == 0)
            strcpy(fName2, "\0");

        else if(strcmp(fName2, "Na") == 0)
            strcpy(fName2, "\0");

        else if(strcmp(fName2, "N/A") == 0)
            strcpy(fName2, "\0");

        else if(strcmp(fName2, "n/a") == 0)
            strcpy(fName2, "\0");
        
        else if(strcmp(fName2, "N/a") == 0)
            strcpy(fName2, "\0");
        
        else if(strcmp(fName2, "N") == 0)
            strcpy(fName2, "\0");
        
        else if(strcmp(fName2, "n") == 0)
            strcpy(fName2, "\0");

        else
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
    printf("6 - Load Recent Trip File (for viewing only)\n");
    printf("7 - Exit Program\n");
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

    printf("\n");
    printf("Legend:\n");
    printf("X - Taken\n");
    printf("O - Available\n");
    printf("\n");

	printf("Seating for Trip %s\n", tripNoEntry);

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
    
    printf("\n");
    printf("View Passenger Count Complete, press any key to return to Main Menu . . . ");
    getch(); 
}

void viewDropoffPoint(struct embarkationCard trips[][MAX_PASSENGERS], String5 tripNoEntry, int searchresult) {
    int dropOffCount[5] = {0};  // dropOffCount[0] won't be used because they start at 1 (trips[searchresult][i].dropoffNum)
    int i;
    
    for (i = 0; i < MAX_PASSENGERS; i++){
        if (trips[searchresult][i].idNum != 0){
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
    else if (searchresult == 1 || searchresult == 3 || searchresult == 5 || searchresult == 7 /* or special shuttle*/){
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

    printf("\n");
    printf("View Drop-Off Point Complete, press any key to return to Main Menu . . . ");
    getch(); 
}

void viewPassengerInfo(struct embarkationCard trip[], String5 tripNoEntry){
	
    int i;
	int j;
	int count = 0;
	int notEmpty = 0;
    struct embarkationCard temp; 
    struct embarkationCard sortedTrip[MAX_PASSENGERS]; // We're going to make a copy of the passengers data and put them here

	// I made a new struct for sorted trips here, so that it won't tamper with the original trip array. 
	// It's like a placeholder for this function only
    for (i = 0; i < MAX_PASSENGERS; i++){
        sortedTrip[i] = trip[i];  
    }

    // Bubble Sort Algo for priority number (highest to lowest)
    for (i = 0; i < MAX_PASSENGERS - 1; i++){
        for (j = 0; j < MAX_PASSENGERS - i - 1; j++){
            if (sortedTrip[j].priorityNum > sortedTrip[j + 1].priorityNum){
                temp = sortedTrip[j];
                sortedTrip[j] = sortedTrip[j + 1];
                sortedTrip[j + 1] = temp;
            }
        }
    }

    printf("\nCurrent Passengers in %s:\n", tripNoEntry);
    
    for (i = 0; i < MAX_PASSENGERS; i++){
        if (sortedTrip[i].idNum != 0){
            count++;
            printf("Passenger %d: %s %c. %s (ID: %d, Priority: %d)\n", count, sortedTrip[i].name.fName, 
			sortedTrip[i].name.mIni, sortedTrip[i].name.laName, sortedTrip[i].idNum, sortedTrip[i].priorityNum);
            notEmpty = 1;
            // Displays the name, ID number, priority number
        }
    }

    if (!notEmpty) // Empty
        printf("There are no passengers yet!\n");
    
	printf("\n");
    printf("\nView Passenger Information Complete, press any key to return to Main Menu . . . ");
    getch();
}

void loadPassenger(struct embarkationCard trips[][MAX_PASSENGERS], String5 tripNo[], int *priorityNo, String50 lName, String50 fName1, String50 fName2, char *midIni, int *idNo, int *dropoffPoint){
	
    int searchresult;
    int i;
    String5 tripNoEntry;
    String50 tempEmbarkation; 
    int seatFound = 0; 
    
	FILE *trip;
    trip = fopen("load.txt", "r");

    if (trip == NULL){
        printf("Error opening file!\n");
    } 
    
	else{
		
        fscanf(trip, "%s", tripNoEntry);  
        fscanf(trip, " %[^\n]", tempEmbarkation);  
        fscanf(trip, "%s %s %c. %s", fName1, fName2, midIni, lName);  
        fscanf(trip, "%d", idNo);     
        fscanf(trip, "%d", priorityNo);  
        fscanf(trip, "%d", dropoffPoint); 

        fclose(trip);
    
    	strcat(fName1, " ");
      	strcat(fName1, fName2);
       
        searchresult = searchTripNumber(tripNoEntry, tripNo, MAX_TRIPS);
        if (searchresult == -1){
            printf("Error: Invalid trip number in load.txt\n");
        } 
		
		else{
            for (i = 0; i < MAX_PASSENGERS; i++){
                if (trips[searchresult][i].idNum == 0 && seatFound == 0){ 
                    trips[searchresult][i].priorityNum = *priorityNo;
                    strcpy(trips[searchresult][i].name.fName, fName1);
                    trips[searchresult][i].name.mIni = *midIni;
                    strcpy(trips[searchresult][i].name.laName, lName);
                    trips[searchresult][i].idNum = *idNo;
                    trips[searchresult][i].dropoffNum = *dropoffPoint;
                    seatFound = 1; 
                }
            }

            if (!seatFound){
                printf("Error: No available seats for trip %s\n", tripNoEntry);
            }
        }
    }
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
                printf("\nPassenger %d: %s %c. %s in Trip Number %s.\n", count, trips[i][j].name.fName, trips[i][j].name.mIni, trips[i][j].name.laName, tripNo[i]);
            	found = 1;
            	// Displays passenger name along with trip number
            }
        }
    }
	
    if (!found){ // Not found
        printf("\nWe searched far and wide, but %s is not in any of the trips.\n", lName);
    }

    printf("\n");
    printf("Search Passenger Complete, press any key to return to Main Menu . . . ");
    getch(); 
}

int apmValidEntry(String5 tripNoEntry, String5 tripNo[]) {
    int searchresult;

    printf("Enter Trip Number (Case Sensitive): ");
    do {
        scanf("%s", tripNoEntry);
        searchresult = searchTripNumber(tripNoEntry, tripNo, MAX_TRIPS);

        if (searchresult == -1) 
            printf("Invalid trip number. Please try again: ");

    } while(searchresult == -1);

    return searchresult;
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
    String50 embarkationPt;
	
	// initialized and converted to 2d ARRAY. For some reason it causes warning?
    struct embarkationCard trips[MAX_TRIPS][MAX_PASSENGERS]= {0}; 

    FILE *trip;

    // initializing elements for file name----------------------------------------------------------------/

    char nameofFile[20];
    
    time_t t = time(NULL);
    struct tm *date = localtime(&t);  // from <time.h>

	int day, month, year;
	int d1, d2, m1, m2, y1, y2, y3, y4;
	char c1, c2, c3, c4, c5, c6, c7, c8;

    day = date->tm_mday;
	month = date->tm_mon + 1;       // assigning variables to date, month and year
	year = date->tm_year + 1900;
    //----------------------------------------------------------------------------------------------------/
    d1 = day / 10;
	d2 = day % 10;

	m1 = month / 10;
	m2 = month % 10;                // extracting each digit

	y1 = year / 1000;
	y2 = year / 100 % 10;
	y3 = year / 10 % 100;
	y4 = year % 10;
    //----------------------------------------------------------------------------------------------------/
    c1 = d1 + 48;
	c2 = d2 + 48;
	c3 = m1 + 48;
	c4 = m2 + 48;                   // converting each digit into char
	c5 = y1 + 48;
	c6 = y2 + 48;
	c7 = y3 + 48;
	c8 = y4 + 48;
    //----------------------------------------------------------------------------------------------------/
    nameofFile[0] = 'T';
	nameofFile[1] = 'r';
	nameofFile[2] = 'i';
	nameofFile[3] = 'p';
	nameofFile[4] = '-';
	nameofFile[5] = c1;
	nameofFile[6] = c2;
	nameofFile[7] = '-';
	nameofFile[8] = c3;
	nameofFile[9] = c4;
	nameofFile[10] = '-';              //assigning each character to array nameofFile
	nameofFile[11] = c5;
	nameofFile[12] = c6;
	nameofFile[13] = c7;
	nameofFile[14] = c8;
	nameofFile[15] = '.';
	nameofFile[16] = 't';
	nameofFile[17] = 'x';
	nameofFile[18] = 't';
	nameofFile[19] = '\0';
    //----------------------------------------------------------------------------------------------------/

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

                printf("\nYou have chosen the trip %s, ETD: %s, Route: ", tripNo[searchresult], fixedTime[searchresult]); 
                       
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
                        
                        if (searchresult >= 0 && searchresult <= 8){
                        	strcpy(trips[searchresult][i].embarkationPoint, "DLSU Manila Campus - South Gate Driveway");
						}
						else {
							strcpy(trips[searchresult][i].embarkationPoint, "DLSU Laguna Campus - Milagros Del Rosario (MRR) Building - East Canopy");
                    	}
                        stored = 1;
                        
                        
                    	
                        trip = fopen(nameofFile, "a");	
                        
                        fprintf(trip, "%s\n", tripNoEntry);
                        fprintf(trip, "%s\n", trips[searchresult][i].embarkationPoint);
                        fprintf(trip, "%s %c. %s\n", trips[searchresult][i].name.fName, trips[searchresult][i].name.mIni, trips[searchresult][i].name.laName);
                        fprintf(trip, "%d\n", trips[searchresult][i].idNum);
                        fprintf(trip, "%d\n", trips[searchresult][i].priorityNum);
                        fprintf(trip, "%d\n\n", trips[searchresult][i].dropoffNum); 

                        // printf("Trips for Day %d:\n", dayNo);
                        // printf("Trip Number: %s\n", tripNoEntry);
                        // printf("Embarkation Point: ____\n");
                        // printf("Passenger Name: %s\n", trips[searchresult][i].name.fName);
                        // printf("ID Number: %d\n", trips[searchresult][i].idNum);
                        // printf("Drop-Off Point: %d\n", trips[searchresult][i].dropoffNum); 

                        fclose(trip);
                        
                    }
                }
            }
            system("cls");
        }

        else if (mmchoice == 2) {
            printf("\n");
            apmchoice = displayArrowsPersonnelMenu();

            switch (apmchoice) {
                case 1: 
                    system("cls");
                    searchresult = apmValidEntry(tripNoEntry, tripNo);
                    viewPassengerCount(trips[searchresult], tripNoEntry);
                    break;

                case 2:
                    system("cls");
                    searchresult = apmValidEntry(tripNoEntry, tripNo);
                    viewDropoffPoint(trips, tripNoEntry, searchresult);
                    break;

                case 3: 
                    system("cls");
                    searchresult = apmValidEntry(tripNoEntry, tripNo);
                    viewPassengerInfo(trips[searchresult], tripNoEntry);
                    break;

                case 4:
                    system("cls");
                    loadPassenger(trips, tripNo, &priorityNo, lName, fName1, fName2, &midIni, &idNo, &dropoffPoint);
                    break;

                case 5:
                    system("cls");
                	printf("Search Passenger by Last Name: ");
                	scanf("%s", lName);
                    searchPassenger(trips, tripNo, lName);
                    break;

                case 6:
                    printf("Load Recent Trip File\n");
                    break;

                case 7:
                   	printf("Exiting Program and Saving to Text File...\n");
                  	terminated = 1; 
                 	break; 

            }
            system("cls");
        }
    } while (mmchoice != 3 && !terminated);

    printf("\nThank you for using the Arrows Express Line Embarkation System!\n");

    return 0;
}
