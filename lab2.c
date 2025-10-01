//      CSEN 11, Fall 25
//      Lab 2: main
//      Sanya Kher
//


// includes
#include <stdio.h>
#include <string.h>

// defines

// global variables
char tasks[10][200];
int dates[10][2];
int counter = 0;

// function declarations

// functions
void show_all(char arr1[10][200], int arr2[10][2], int count) {
    if (count == 0) {
        printf("There are no tasks in your task list.\n");
    } else {
        // loops through only valid entries, basically all the way up to count
        for (int i = 0; i < count; i++) {
            printf("%d. %02d/%02d %s\n", i+1, arr2[i][0], arr2[i][1], arr1[i]);
        }
    }
}

/*
 *********************
 * main
 *********************
 */
int main(void)
{
    int option = -1;
	int length = sizeof(tasks) / sizeof(tasks[0]); 
    char ch1, ch2;

	//while true code stays in loop
    while (1) {
        printf("Enter an option:\n 0. Quit \n 1. Insert Entry \n 2. Delete Entry \n 3. Show Task List \n");
        
		// if the user enters a valid number, it returns 1, if not it returns 0
        if (scanf("%d", &option) != 1) {
            printf("error\n");
            return 0;
        }
        
        switch (option) {
            case 1:
                printf("Insert Entry Name: \n");
                
				//fills tasks[counter] with everything the user types until the enter key is pressed, and ignores the newline
				//ch1 and ch2 check for [], (), and \n, as long as one character is grabbed by both, then it meets the crteiria of 3 vals
                if (scanf("%c%[^\n]%c", &ch1, tasks[counter], &ch2) != 3) {
                    printf("task scanf error \n");
                    return 0;
                }
                
                printf("Insert Entry Date (MM DD): \n");
                // expects 2 vals, one stores in dates for the month (index 0) and one stored in dates for the day (index 1)
                if (scanf("%d%d", &dates[counter][0], &dates[counter][1]) != 2) {
                    printf("task scanf error \n");
                    return 0;  
                }
                
				//formatting
                printf("Stored Task #%d: %02d/%02d %s\n", counter, dates[counter][0], dates[counter][1], tasks[counter]);  // Fixed: %s for string, swapped order
                counter++;

				//checking that the list is getting populated
				printf("elements of the tasks array: \n");
				for (int i = 0; i<length; i++) {
					printf("%s", tasks[i]);

				}
                break;
                
            case 2:
                printf("case 2\n");
                break;
                
            case 3:
			//calling function that displays all items in task list along with dates
                show_all(tasks, dates, counter);
                break;
                
            case 0:
                printf("exit\n");
                return 0;
                
            default:
                printf("wrong option\n");
        }
    }
    
    return 0;
}
