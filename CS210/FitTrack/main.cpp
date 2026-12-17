#include <iostream>
#include <limits>
#include "ExerciseLibrary.h"
#include "Workout.h"

using namespace std;

int main() {
    ExerciseLibrary library;
    Workout workout;

    int choice;

    do {
        cout << "\n================================\n";
        cout << "           FITTRACK\n";
        cout << "================================\n\n";

        cout << "1. View Exercise Library\n";
        cout << "2. Search Exercise\n";
        cout << "3. Add Custom Exercise\n";
        cout << "4. View Workout\n";
        cout << "5. Exit\n";

        cout << "\nChoose an option: ";

        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                library.viewExercises();
                break;

            case 2:
                library.searchExercise();
                break;

            case 3:
                library.addCustomExercise();
                break;

            case 4:
                workout.viewWorkout();
                break;

            case 5:
                cout << "\nThanks for using FitTrack!\n";
                break;

            default:
                cout << "\nInvalid option.\n";
        }

    } while (choice != 5);

    return 0;
}