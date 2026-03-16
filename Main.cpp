#include <iostream>  //includes the iostream library
#include <cmath> //Inlcudes the cmath library
#include <ctime>
#include <vector> //includes the vector library for std::vector
#include <iomanip> //includes the iomanip library for std::setw
#include <algorithm> 
#include "greeting.h" //this includes our new header file

using namespace std;  //makes it so we don't have to type std:: every time we want to ues cout or cin in this program



int main() {  //this is the start of the main function (entry point of the code)
    int total_course_points = 0;  //declares and intializes variable for so that we can later input what total points can you get in the class, how many points for an A, how many points for a B, and so on [we use int because total points will only ever be a whole number]
    float A_points = 0.00;
    float B_points = 0.00;
    float C_points = 0.00;
    float D_points = 0.00;

    float A_percentage = 0.00; //declares A_percentage so that we can use later in the ccode
    float B_percentage = 0.00;
    float C_percentage = 0.00;
    float D_percentage = 0.00;
    float total_points_earned = 0.00;
    float total_percentage_earned = 0.00;

    float assignment_score = 0.00;
    char earned_grade;
    std::vector<float> assignment_scores; // 


    displayGreeting();

    
    
    //we don't ask for F points because we know that if you get an F, you get 0 points
    
    cout << "Welcome to Christian Ramos's COSC 1436 Grade Calculator\n\n";  //this prints out the welcome message
    cout << "Grading Scheme\n";  //outputs to the console the words "Grading Scheme"
    cout << "Please input the Total Points possible: ";  //outputs to the console the words "Please input the Total Points possible:""
    cin  >> total_course_points;  //asks for the users input and assigns/stores it into total_course_points 
    cout << '\n';  //adds a new line


    for (char grade = 'A'; grade <= 'D'; grade++) { //for loop that repeats 4 times, A,B,C,D. After each loop is executed, it goes on to the next because of grade++
        cout << "Please input the Minimum Points for a " << grade << "': ";
        if (grade == 'A') {
            cin >> A_points;
        }
        else if (grade == 'B') { //asking if grade = B because in the for loop it is executing 4 loops, so first time it is A second time it is B, once char is equal to B is executes this else if statement and assigns the user input to B_Points
            cin >> B_points;
        }
        else if (grade == 'C') {
            cin >> C_points;
        }
        else if (grade == 'D') {
            cin >> D_points;
        }
        cout << '\n';
    }

    
    A_percentage = (A_points / total_course_points) * 100; //we put it after we reassigned the values of A_points B_points etc, we then do points divided by total_points and then multiply by 100 to get the percentage which is named A_percentage
    B_percentage = (B_points / total_course_points) * 100;
    C_percentage = (C_points / total_course_points) * 100;
    D_percentage = (D_points / total_course_points) * 100;


    std::cout << "The Grading Scheme You Input\n";  //prints out the message
    std::cout << "Total Points Possible in the Course: " << total_course_points << '\n';  //prints out a message AND prints ou the NEW digit that the user inputted into for total_course_points
    std::cout << "Points needed for an 'A' : "  << '\t' << A_points << " or " << A_percentage << '%' << '\n';  //prints out message and new assigned digit. 't' tabs then we insert the reassigned A_points then we insert ' or ' and then insert the symbol 
    std::cout << "Points needed for a 'B'  : "  << '\t' << B_points << " or " << B_percentage << '%' << '\n';  //prints out message and new assigned digit
    std::cout << "Points needed for a 'C'  : "  << '\t' << C_points << " or " << C_percentage << '%' << '\n';  //prints out message and new assigned digit
    std::cout << "Points needed for a 'D'  : "  << '\t' << D_points << " or " << D_percentage << '%' << '\n';  //prints out message and new assigned digit


    cout << "\nGrade Calculation Output\n"; //prints the words grade calculation output

    
    
    bool score_input = true;
    int assignment = 1;

    cout << "You will be prompted to input scores for all assignments. \n"
         << "(Input a negative number to cease input and calculate letter grade.) \n\n";

    do { //do while loop runs at least once before checking condition
        cout << "Please input the points earned for Assignment: " << assignment << '\n'; //assignment 1 since we assigned assignment to 1 in line 71
        cin >> assignment_score;

        if (assignment_score >= 0) { //if assignment score is 0 or more then we add the score we got for that assignment to total points earned
            assignment_scores.push_back(assignment_score); //add the assignment score to the vector
            
            total_points_earned += assignment_score; 
            assignment++;
        } else {
            score_input = false;
        }

    } while (score_input);



    std::cout << "\nScores entered:\n";
    for (size_t i=0; i < assignment_scores.size(); ++i) { //n-1 
        cout << std::setw(35) << "Assignment " << (i + 1) << ": " << assignment_scores[i] << '\n'; //setting width, the i+1 is to compesate for the n-1
    }
   


    if (!assignment_scores.empty()) {
        auto min_it = std::min_element(assignment_scores.begin(), assignment_scores.end());

        auto max_it = std::max_element(assignment_scores.begin(), assignment_scores.end());

        cout << "\nHighest score: " << *max_it << '\n';
        cout << "Lowest score: " << *min_it << '\n'; 
    } else {
        cout << "\nNo scores were entered.\n";
    }    

    



    
    
    if (total_points_earned >= A_points) { //Prints final grade letter based on total points earned
        earned_grade = 'A';
        cout << "You earned a final grade of: 'A'\n";
    } else if (total_points_earned >= B_points) {
        earned_grade = 'B';
        cout << "You earned a final grade of: 'B'\n";
    } else if (total_points_earned >= C_points) {
        earned_grade = 'C';
        cout << "You earned a final grade of: 'C'\n";
    } else if (total_points_earned >= D_points) {
        earned_grade = 'D';
        cout << "You earned a final grade of: 'D'\n";
    } else {
        earned_grade = 'F';
        cout << "You earned a final grade of: 'F'\n";
    }

    
    


    total_percentage_earned = (total_points_earned / total_course_points) * 100; //reassigns total_percentage_earned so that it gives the percentage
    cout << "Total Points Earned: " << total_points_earned << '\n'
         << "Total Points Possible: " << total_course_points << '\n'
         << "Total Percentage: " << total_percentage_earned << '%' << '\n' 
         << "Total Percentage (rounded): " << round(total_percentage_earned) << '%' << '\n'
         << "Final Letter Grade: " << earned_grade;

    
    return 0; //this ends the program
    
}


/*
We first intialize the variables, we then add text so that the user can type in their points which then gets reassigned. 
We then intialize A_percentage B_percentage etc, and assign it to (A_points / total_points) * 100 which then will give us the percentage 
We then add cout so that it outputs what we need



*/


//Find the highest and lowest scores