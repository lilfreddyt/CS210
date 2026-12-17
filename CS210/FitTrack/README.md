# FitTrack

FitTrack is a C++17 console-based workout planner and exercise tracker created for my CS 210 final project.

The program allows users to browse and search exercises, add custom exercises, create workouts with sets, reps, and weight, complete workouts in order, browse exercises by muscle group, and find alternative exercises.

## Features

- View the exercise library
- Search for exercises
- Add custom exercises
- Add exercises to a workout
- Set sets, reps, and weight
- View and remove workout exercises
- Complete an active workout in order
- Browse exercises by muscle group
- Find related exercise alternatives
- Browse exercises alphabetically
- Input validation and error handling

## Data Structures

FitTrack uses five major data structures.

### List

A `list` stores the exercises in the user's workout.

Each workout entry contains:

- Exercise
- Sets
- Reps
- Weight

The list allows workout exercises to be added, removed, and traversed.

### Queue

A `queue` is used when the user starts a workout.

Workout exercises are placed into the queue in their original order. The exercise at the front is completed first and removed before the next exercise becomes active.

### Hash Table

An `unordered_map` stores the exercise library.

Normalized exercise names are used as keys, allowing searches such as:

```text
Bench Press
bench press
BENCH PRESS
```

to find the same exercise.

Hash-table lookup has an average time complexity of O(1).

### Tree

A tree organizes exercises into a muscle-group hierarchy.

Example:

```text
Exercises
├── Upper Body
│   ├── Push
│   │   ├── Chest
│   │   ├── Shoulders
│   │   └── Triceps
│   └── Pull
│       ├── Back
│       └── Biceps
└── Lower Body
    ├── Quads
    └── Hamstrings
```

The tree is traversed recursively when the user browses muscle groups.

### Graph

An adjacency-list graph connects related exercises.

Each exercise is represented as a vertex, and edges connect exercises that can be used as alternatives.

For example, Bench Press is connected to:

- Incline Dumbbell Press
- Push-Up
- Chest Press

## Algorithms

### Searching

Exercise searching uses the hash table.

Average time complexity:

```text
O(1)
```

Worst case:

```text
O(n)
```

### Insertion Sort

FitTrack uses insertion sort to display the exercise library alphabetically.

Average and worst-case time complexity:

```text
O(n^2)
```

Auxiliary space:

```text
O(1)
```

### Tree Traversal

The muscle-group tree uses recursive depth-first traversal.

Time complexity:

```text
O(n)
```

where `n` is the number of nodes in the tree.

### Graph Lookup

Exercise alternatives are stored using an adjacency list.

Displaying the direct alternatives for an exercise takes:

```text
O(d)
```

where `d` is the number of neighboring exercises.

## Build Instructions

A C++17-compatible compiler is required.

Compile using:

```bash
g++ -std=c++17 main.cpp ExerciseLibrary.cpp Workout.cpp MuscleTree.cpp ExerciseGraph.cpp -o fittrack
```

On Windows:

```bash
.\fittrack.exe
```

On macOS/Linux:

```bash
./fittrack
```

## Usage

The main menu contains:

```text
1. View Exercise Library
2. Search Exercise
3. Add Custom Exercise
4. View Workout
5. Remove Exercise from Workout
6. Start Workout
7. Browse Muscle Groups
8. Browse Exercises A-Z
9. Exit
```

When an exercise is selected, the user can:

```text
1. Add to Workout
2. Find Alternatives
3. Return
```

When adding an exercise to a workout, FitTrack asks for:

```text
Sets:
Reps:
Weight (lbs):
```

## Testing

The final version was tested using several normal and edge cases.

| Test | Expected Result | Result |
| --- | --- | --- |
| Search for Bench Press | Exercise found | PASS |
| Add Bench Press to workout | Stores sets, reps, and weight | PASS |
| Add multiple exercises | Workout maintains order | PASS |
| Start workout | Exercises processed in queue order | PASS |
| Browse muscle groups | Tree hierarchy displayed | PASS |
| Find Bench Press alternatives | Related graph vertices displayed | PASS |
| Browse exercises A-Z | Exercises displayed alphabetically | PASS |
| Add custom exercise | Exercise becomes searchable | PASS |
| Search nonexistent exercise | Exercise not found | PASS |
| Enter negative sets | Input rejected | PASS |

**10/10 tests passed.**

## Project Structure

```text
FitTrack/
├── main.cpp
├── Exercise.h
├── ExerciseLibrary.h
├── ExerciseLibrary.cpp
├── Workout.h
├── Workout.cpp
├── MuscleTree.h
├── MuscleTree.cpp
├── ExerciseGraph.h
├── ExerciseGraph.cpp
└── README.md
```

## Limitations

- Data is not saved after the program closes.
- Custom exercises are not automatically added to the muscle-group tree.
- Custom exercises do not automatically receive graph relationships.
- Exercise alternatives are manually defined.
- FitTrack tracks planned sets and reps but does not record individual completed sets.

## Future Improvements

Future versions could save workout data between sessions, allow custom exercises to be added dynamically to the tree and graph, and track workout history and progress over time.