# CCPROG2 Machine Project
GitHub Repository for Machine Project in CCPROG2 Course from CCS in DLSU from Term 2 AY 2024-2025
- This Program is made by 2 people as a pair requirement for this project
- This Program is Made in Visual Studio Code and Compiled and Run in Dev-C++  

**To Compile**: `gcc -Wall MachineProject.c`  
**To Run**: `a`

## Project Specifications
De La Salle University has a shuttle service called the Arrows Express Line that travels to and from the Laguna campus on a daily basis that Faculty, Staff, Researchers, and Students can avail of. The service has a fixed schedule each day as follows:

| Trip Number |   ETD    |      Route       |
|:-----------:|:--------:|:----------------:|
|    AE101    | 6:00 am  | Manila to Laguna |
|    AE102    | 7:30 am  | Manila to Laguna |
|    AE103    | 9:30 am  | Manila to Laguna |
|    AE104    | 11:00 am | Manila to Laguna |
|    AE105    | 1:00 pm  | Manila to Laguna |
|    AE106    | 2:30 pm  | Manila to Laguna |
|    AE107    | 3:30 pm  | Manila to Laguna |
|    AE108    | 5:00 pm  | Manila to Laguna |
|    AE109    | 6:15 pm  | Manila to Laguna |
|    AE150    | 5:30 am  | Laguna to Manila |
|    AE151    | 5:45 am  | Laguna to Manila |
|    AE152    | 7:00 am  | Laguna to Manila |
|    AE153    | 7:30 am  | Laguna to Manila |
|    AE154    | 9:00 am  | Laguna to Manila |
|    AE155    | 11:00 am | Laguna to Manila |
|    AE156    | 1:00 pm  | Laguna to Manila |
|    AE157    | 2:30 pm  | Laguna to Manila |
|    AE158    | 3:30 pm  | Laguna to Manila |
|    AE159    | 5:00 pm  | Laguna to Manila |
|    AE160    | 6:15 pm  | Laguna to Manila |

The following are the embarkation points and drop-off points of the service:

|             Embarkation Points           |   Drop-Off Points    |
|:----------------------------------------:|:---------------------|
| DLSU Manila Campus - South Gate Driveway | ● **Via Mamplasan Exit:** <br> **AE101, AE103, AE105, AE107, AE109** <br> <br> 1st drop-off point – Mamplasan Toll Exit <br> 2nd drop-off point – Phase 5, San Jose Village <br> 3rd drop-off point – Milagros Del Rosario (MRR) Building – East Canopy  <br> <br> ● **Via ETON Exit:** <br> **AE102, AE104, AE106, AE108, Special Shuttle** <br> <br> 1st drop-off point – Laguna Blvd. Guard House (across Paseo PHOENIX Gasoline Station) <br> 2nd drop-off point – Milagros Del Rosario (MRR) Building - East Canopy |
| DLSU Laguna Campus - Milagros Del Rosario (MRR) Building - East Canopy | ● **Via Estrada:** <br> **AE151, AE153, AE155, AE157, AE159, Special Shuttle** <br><br> 1st drop-off point – Petron Gasoline Station along Gil Puyat Avenue <br> 2nd drop-off point – Gate 4: Gokongwei Gate <br> 3rd drop-off point – Gate 2: North Gate (HSSH) <br> 4th drop-off point – Gate 1: South Gate (LS Building Entrance) <br><br> ● **Via Buendia/LRT:** <br> **AE150, AE152, AE154, AE156, AE158, AE160** <br><br> 1st drop-off point – College of St. Benilde (CSB) along Taft Avenue <br> 2nd drop-off point – Gate 4: Gokongwei Gate <br> 3rd drop-off point – Gate 2: North Gate (HSSH) <br> 4th drop-off point – Gate 1: South Gate (LS Building Entrance) |

**NOTE: Passengers are NOT ALLOWED to board from any of the drop-off points.**

The use of shuttle service shall ONLY be intended for passengers **with Inter-campus and/or official business transactions** at Manila and Laguna campuses. All DLSU employees and students (undergraduate and graduate school) may ride Arrows Express Line 1, following the priority groups for seat reservations below:

|   | Priority Groups (1 being the highest priority) |
|:-:|:--------------------|
| 1 | Faculty and ASF with Inter-campus assignments |
| 2 | Students with Inter-campus enrolled subjects or enrolled in thesis using Inter-campus facilities |
| 3 | Researchers |
| 4 | School Administrators (Academic Coordinators level and up for Faculty and ASF, and Director level and up for APSP) |
| 5 | University Fellows |
| 6 | Employees and Students with official business |

A passenger will have to first fill up an embarkation card with the following information:
- Priority Number
- Name
- ID Number
- Drop-off point (depending on the route)  
<br>
The shuttle can accommodate up to 13 passengers.  
<br> <br>
During worst case scenarios (lots of passengers for a specific time), they accommodate up to 16 passengers.  
<br> <br>
The priority levels are strictly adhered to during each trip. <br>
In the event that the last trip is full and there are still passengers, a special shuttle is dispatched that can accommodate 16 passengers similar to the worst case scenario shuttle. <br> <br>
You are tasked with creating a program to keep track of the trips of the shuttles. <br> <br>
The system will always check the priority level of each new passenger entry and adjust the seating accordingly. This means that it is possible for those with a lower priority level to be removed from a specific trip and moved to the next. <br> <br>
The system will have the following features depending on the user:

| Passenger Features |
|:-------------------|
| ● Encode Passenger Information <br> &emsp; ○ It will ask the user for the **Trip Number**. <br> &emsp; ○ This is where the user will encode the embarkation information that was mentioned above. <br> &emsp; ○ The system will automatically assign the passenger to the selected trip if that trip is not yet full. In the event that the trip is full and a high priority passenger wants to board, the first lowest priority passenger listed will be removed and moved to the next trip. The removed passenger will be notified(display a message on screen). <br> **NOTE: Seat assignment will start at seat 1.** |

| Feature for both user types |
|:----------------------------|
| ● Notify/Inform the user that a specific trip is full <br> &emsp; ○ When the user picks a specific trip, if the trip is full, he/she will be notified via display message. |

| Arrows Express Personnel Features |
|:----------------------------------|
| ● Viewing the passenger count on a certain trip <br> &emsp; ○ It will ask the user for the **Trip Number**. <br> &emsp; ○ This will display the current count for a specific trip. <br> &emsp; ○ Display will be as seen above. All taken seats will be marked with a "X" while open/available seats will be marked with an "O". <br> <br> ● View the drop-off count <br> &emsp; ○ It will ask the user for the **Trip Number**. <br> &emsp; ○ This will display a list of the stops that the passengers picked and show how many will be getting off at those stops. <br> <br> ● View passenger information <br> &emsp; ○ This feature will ask for the **Trip Number**. <br> &emsp; ○ It will then display a list of the names, ID Numbers and priority numbers of the passengers of the specific trip sorted by priority number(highest to lowest). <br> <br> ● Load passenger <br> &emsp; ○ This will be an alternative to manually inputting passenger information. <br> &emsp; ○ It will read the trip number as well as the passenger info from a text file. <br> <br> ● Search passenger <br> &emsp; ○ This feature will allow the user to search for passengers by their last name. <br> <br> ● Load Recent Trip File (for viewing only) <br> &emsp; ○ Using this feature will display all information of the loaded trip file. <br> <br> ● Exit Program <br> &emsp; ○ Automatically save current information to a text file then the program is terminated. |

BONUS (Optional): Seat Selection/Priority  

The passenger can select their seat in the shuttle. The only time they will be removed from their selected seat is if a passenger with a higher priority also selects that same seat in which case the lower priority passenger will be moved to a regular seat and will be prioritized over the other passengers on the same trip to ensure that they will still be on the shuttle of the trip they booked and not moved to the next trip. There are only 4 slots per trip for this feature meaning only a total of four(4) passengers can avail of seat selection.  


Assumptions:
- All passengers that sign up for a trip WILL show up. Meaning there is no chance for "no shows".
- The special shuttle(16-seater) is limited to just one(1) shuttle. If it’s out then there are no more special
shuttles until it returns.
The information should be saved in Trip-dd-mm-yyyy.txt with the following format:
```
<trip number><new line>
<embarkation point><new line>
<passenger name><new line>
<id number><new line>
<priority number><new line>
<drop-off point><new line>
<new line>
<trip number><new line>
<embarkation point><new line>
<passenger name><new line>
<id number><new line>
<priority number><new line>
<drop-off point><new line>
<new line>
.
.
.
<trip number><new line>
<embarkation point><new line>
<passenger name><new line>
<id number><new line>
<priority number><new line>
<drop-off point><new line>
<new line>
<eof>
```

Where:  
&emsp; dd – current day  
&emsp; mm – current month  
&emsp; yyyy – current year  

Saving is done on a daily basis, meaning each day is 1 file.

#### Source: *CCPROG2 Machine Project 2T AY2024-2025 Arrows Express Line Embarkation System*