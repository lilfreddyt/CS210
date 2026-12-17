# FitTrack

FitTrack is a C++ workout planning and exercise tracking program created for my CS 210 final project.

## Problem Statement

People who work out need a simple way to organize exercises and plan their workouts. FitTrack will allow users to search for exercises, add their own exercises, create workouts, and track sets, reps, and weight.

The final program will also allow users to browse exercises by muscle group and find related exercises that can be used as alternatives.

## Build Instructions

FitTrack requires a C++17-compatible compiler.

Compile the project with:

```bash
g++ -std=c++17 main.cpp ExerciseLibrary.cpp Workout.cpp -o fittrack
```

On Windows, run it with:

```bash
.\fittrack.exe
```

## Planned Data Structures

FitTrack will use five major data structures:

### List

A list will store the exercises in the user's workout. Each workout entry will contain the exercise, sets, reps, and weight.

### Queue

A queue will be used during an active workout. The exercise at the front of the queue will be completed first before moving to the next exercise.

### Hash Table

A hash table stores the exercise library using exercise names as keys. This allows exercises to be searched by name efficiently.

The hash table is already implemented in the current version.

### Tree

A tree will organize exercises by muscle group so users can browse categories such as upper body, lower body, push, pull, chest, and back.

### Graph

A graph will connect related exercises. Neighboring exercises will represent alternatives that the user could substitute for one another.

## Current Progress

The current version of FitTrack:

- Builds and runs successfully
- Contains a built-in exercise library
- Searches exercises using a hash table
- Allows custom exercises to be added
- Includes the initial Workout component
- Includes initial list and queue functionality for workouts

A working end-to-end path has been tested by searching for `Bench Press`. The program successfully finds the exercise and displays:

```text
Name: Bench Press
Muscle Group: Chest
Type: Compound
```

## Project Structure

```text
FitTrack/
├── main.cpp
├── Exercise.h
├── ExerciseLibrary.h
├── ExerciseLibrary.cpp
├── Workout.h
├── Workout.cpp
└── README.md
```