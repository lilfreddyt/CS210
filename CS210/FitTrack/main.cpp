#include <iostream>
#include <limits>
#include <string>

#include "ExerciseLibrary.h"
#include "Workout.h"
#include "MuscleTree.h"
#include "ExerciseGraph.h"

using namespace std;

int getPositiveInteger(string prompt) {
    int value;

    while (true) {
        cout << prompt;

        if (cin >> value && value > 0) {
            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );
            return value;
        }

        cout << "Please enter a positive number.\n";

        cin.clear();
        cin.ignore(
            numeric_limits<streamsize>::max(),
            '\n'
        );
    }
}

double getWeight(string prompt) {
    double value;

    while (true) {
        cout << prompt;

        if (cin >> value && value >= 0) {
            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );
            return value;
        }

        cout << "Please enter a valid weight.\n";

        cin.clear();
        cin.ignore(
            numeric_limits<streamsize>::max(),
            '\n'
        );
    }
}

void exerciseMenu(
    Exercise* exercise,
    Workout& workout,
    ExerciseGraph& graph) {

    if (exercise == nullptr) {
        cout << "\nExercise not found.\n";
        return;
    }

    cout << "\n===== EXERCISE =====\n\n";

    cout << "Name: "
     << exercise->name << endl;

    cout << "Muscle Group: "
     << exercise->muscleGroup << endl;

    int choice = 0;

    while (choice != 3) {
        cout << "\n1. Add to Workout\n";
        cout << "2. Find Alternatives\n";
        cout << "3. Return\n";

        cout << "\nChoose an option: ";

        if (!(cin >> choice)) {
            cin.clear();

            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );

            cout << "\nInvalid input.\n";
            continue;
        }

        cin.ignore(
            numeric_limits<streamsize>::max(),
            '\n'
        );

        if (choice == 1) {
            int sets =
                getPositiveInteger("Sets: ");

            int reps =
                getPositiveInteger("Reps: ");

            double weight =
                getWeight("Weight (lbs): ");

            workout.addExercise(
                *exercise,
                sets,
                reps,
                weight
            );

            cout << "\n"
                 << exercise->name
                 << " added to workout!\n";
        }

        else if (choice == 2) {
            graph.showAlternatives(
                exercise->name
            );
        }

        else if (choice == 3) {
            cout << "\nReturning.\n";
        }

        else {
            cout << "\nInvalid option.\n";
        }
    }
}

void chooseExercise(
    ExerciseLibrary& library,
    Workout& workout,
    ExerciseGraph& graph) {

    string name;

    cout << "\nEnter exercise name";
    cout << " (or type BACK to return): ";

    getline(cin, name);

    if (name == "BACK" ||
        name == "back" ||
        name == "Back") {

        return;
    }

    Exercise* exercise =
        library.findExercise(name);

    exerciseMenu(
        exercise,
        workout,
        graph
    );
}

void searchExercise(
    ExerciseLibrary& library,
    Workout& workout,
    ExerciseGraph& graph) {

    string name;

    cout << "\nEnter exercise name: ";
    getline(cin, name);

    Exercise* exercise =
        library.findExercise(name);

    exerciseMenu(
        exercise,
        workout,
        graph
    );
}

void showMenu() {
    cout << "\n================================\n";
    cout << "           FITTRACK\n";
    cout << "================================\n\n";

    cout << "1. View Exercise Library\n";
    cout << "2. Search Exercise\n";
    cout << "3. Add Custom Exercise\n";
    cout << "4. View Workout\n";
    cout << "5. Remove Exercise from Workout\n";
    cout << "6. Start Workout\n";
    cout << "7. Browse Muscle Groups\n";
    cout << "8. Browse Exercises A-Z\n";
    cout << "9. Exit\n";

    cout << "\nChoose an option: ";
}

int main() {
    ExerciseLibrary library;
    Workout workout;
    MuscleTree muscleTree;
    ExerciseGraph graph;

    int choice = 0;

    while (choice != 9) {
        showMenu();

        if (!(cin >> choice)) {
            cin.clear();

            cin.ignore(
                numeric_limits<streamsize>::max(),
                '\n'
            );

            cout << "\nInvalid input.\n";
            continue;
        }

        cin.ignore(
            numeric_limits<streamsize>::max(),
            '\n'
        );

        if (choice == 1) {
            library.viewExercises();

            chooseExercise(
                library,
                workout,
                graph
            );
        }

        else if (choice == 2) {
            searchExercise(
                library,
                workout,
                graph
            );
        }

        else if (choice == 3) {
            library.addCustomExercise();
        }

        else if (choice == 4) {
            workout.viewWorkout();
        }

        else if (choice == 5) {
            string name;

            cout << "\nExercise name to remove: ";
            getline(cin, name);

            Exercise* exercise =
                library.findExercise(name);

            if (exercise == nullptr) {
                cout << "\nExercise not found.\n";
            }
            else {
                workout.removeExercise(
                    exercise->name
                );
            }
        }

        else if (choice == 6) {
            workout.startWorkout();
        }

        else if (choice == 7) {
            muscleTree.display();

            chooseExercise(
                library,
                workout,
                graph
            );
        }

        else if (choice == 8) {
            library.viewExercisesSorted();

            chooseExercise(
                library,
                workout,
                graph
            );
        }

        else if (choice == 9) {
            cout << "\nThanks for using FitTrack!\n";
        }

        else {
            cout << "\nInvalid option.\n";
        }
    }

    return 0;
}