# Christian Ramos's COSC 1436 Grade Calculator User Guide

### This Grade Calculator Calculates 
* Highest Assignment Score 
* Lowest Assignment Score
* Final Letter Grade
* Total Points Earned
* Total Points Possible
* Total Percentage of Grade
* Individual Assignment Scores


# Build and run

Install a C++ compiler and GNU Make, then run these commands from the repository
folder:

```sh
make
make run
```

# Step 1

You will be prompted to enter the total number of points possible in the course.

Acceptable Values:
 * Integer greater than zero

# Step 2

Enter the minimum points required for each letter grade: A, B, C, and D. (F is assumed to be anything below D, so you do not have to input minimum points required for F)

Acceptable Values:
 * Integer greater than zero

# Step 3 

Enter the points earned for each assignment one by one

Acceptable Values:
 * Integer greater than zero


# Step 4

When you are done entering all assignment scores, enter a negative number to finish and calculate your final grade and statistics











# Chapters 1-11 
_(How it's implemented)_

### Chapter 1
* `#include  <iostream>`  and `main()` to print text using `std::cout`

### Chapter 2

* Modifying text to be personalized with `cout`  
* `using namespace std;` allows you to use everything inside the standard namespace without writing the `std::` prefix every time

### Chapter 3

* `int`, `double`, and `float` used to represent: 
Total points possible, points earned, running totals, and highest/lowest values 

### Chapter 4

* Grade calculations come from arithmetic expressions that demonstrate numeric operations

### Chapter 5

* Conditional statement `(if else)` to determine the final grade, and added a calculation to determine the final percentage 

### Chapter 6

* Loops: A loop is used to repeat user input until a negative number is entered to end input

### Chapter 7

* Do-while loop is used to ensure that the body of the loop is executed at least once before checking the condition

### Chapter 8 

* `#include  <cmath>` to allow the function `round()` to execute. It is used to display a rounded version of the total percentage earned

### Chapter 9

* `#include <ctime>` to get the current time and display an appropriate greeting based on the hour of the day.
* We use `std::time()` and `std::localtime()` to get the current time


### Chapter 10

* Header file `greeting.h` is added to share declarations so that multiple `.cpp` files can work together without breaking

### Chapter 11

* `std::vector` to allow dynamic storage of elements and `push_back` to add scores to the vector






