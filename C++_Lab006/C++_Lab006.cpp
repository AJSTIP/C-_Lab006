// Programmed by: AJ Stipanovich

// Assignment: Lab #6

// Purpose: Write a program to read in a series of grades (up to 25) and output the average


#include <iostream>
#include <iomanip>


using namespace std;


// constants

const int MAX_GRADES = 25; // max of 25 grades in the array



// declare prototypes




int main()

{

    int grades[MAX_GRADES]; // array of grades with max size of 25 integers
    int grade;       // single grade value
    int numGrades = 0; // number of grades entered


    // get initial input from user to start the loop
    cout << "Please input a grade or type -1 to stop: " << endl;
    cin >> grade;


    // loop to read in grades until -1 is entered or max number of grades is reached
    while ((grade != -1) && (numGrades < MAX_GRADES))

    {
        // store the grade in the array

        grades[numGrades] = grade;

        // increment the number of grades entered

        numGrades++;

        // check for max number of grades

        if (numGrades >= MAX_GRADES)
        {
            cout << "Maximum number of grades reached." << endl;
            break;
        }

        // read in the next grade

        cout << "Please input a grade or type -1 to stop: " << endl;

        cin >> grade;

    }



    // display all grades that were entered 

    for (int index = 0; index < numGrades; index++) // loop through all grades starting at index 0 and displaying each grade
    {
        cout << "Grade " << (index + 1) << ": " << grades[index] << endl;
    }

    // calculate and display the average of all the grades entered

    double sum = 0; // sum of grades
    double average; // average of grades

    for (int index = 0; index < numGrades; index++) // loop through all grades starting at index 0 and adding each grade to sum
    {
        sum += grades[index];
    }

    average = sum / numGrades; // calculate average

    cout << setprecision(1) << showpoint << fixed;

    cout << "The average of " << numGrades << " grades is: " << average << endl;

    return 0;

}
