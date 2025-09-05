#include <iostream>
#include <string>
#include <limits>
#include <algorithm>
#include <numeric>
#include <vector>


void runMenu();

int main() {
    runMenu();
    return 0;
}


//Functions
int display();
void invalidInput();
void addGrade(std::vector<double>& grades);
void displayGrade(const std::vector<double>& grades);
void calculateAverage(const std::vector<double>& grades);
void findMinMax(const std::vector<double>& grades);
void countAboveThresh(const std::vector<double>& grades);




//Invalid user input function
void invalidInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

//Adds Grades
void addGrade(std::vector<double>& grades) {
    double grade;
    while (true) {

        std::cout << "Enter Grade (0-100): \n";
        std::cin >> grade;

        if (std::cin.fail()) {
            invalidInput();
            std::cout << "Invalid Input, Please Enter a Number\n";
            continue;
        }
        else if (grade < 0 || grade > 100) {
            std::cout << "Invalid Grade, Please Input Numbers Between 0 and 100\n";
            continue;
        }
        grades.push_back(grade);
        std::cout << "Grade was added\n";
        break;
    }
}
//Prints Grades
void displayGrade(const std::vector<double>& grades) {
    if (grades.size() == 0) {
        std::cout << "No Grades Entered Yet\n";
        return;
    }
    std::cout << "Your Grades:\n";
    for (int i = 0; i < grades.size(); i++) {
        std::cout << grades[i] << "\n";
    }
}
//Calculates Grade Average
void calculateAverage(const std::vector<double>& grades) {
    if (grades.size() == 0) {
        std::cout << "No Grades Entered Yet\n";
        return;
    }
    double sum = std::accumulate(grades.begin(), grades.end(), 0.0);
    double average = sum / grades.size();
    std::cout << "Average Grade is: " << average << "\n";
}
//Finds min and max Grade
void findMinMax(const std::vector<double>& grades) {
    if (grades.size() == 0) {
        std::cout << "No Grades Entered Yet\n";
        return;
    }
    auto min = std::min_element(grades.begin(), grades.end());
    auto max = std::max_element(grades.begin(), grades.end());

    std::cout << "Minimum Grade is: " << *min << "\n";
    std::cout << "Maximum Grade is: " << *max << "\n";
}
//Threshold
void countAboveThresh(const std::vector<double>& grades) {
    if (grades.size() == 0) {
        std::cout << "No Grades Entered Yet\n";
        return;

    }
    double thresh;
    while (true) {
        std::cout << "Enter Threshold: ";
        std::cin >> thresh;

        if (std::cin.fail()) {
            invalidInput();
            std::cout << "Invalid Input, Please Enter a Number\n";
            continue;
        }
        break;
    }
    int count = 0;
    for (int i = 0; i < grades.size(); i++) {
        if (grades[i] > thresh) {
            count = count + 1;
        }
    }
    std::cout << count << " Grade(s) Are Above " << thresh << "\n";
}


//Menu Options
int display() {
    std::cout << "~~~~~Welcome~~~~~\n";
    std::cout << "Options:\n";
    std::cout << "1) Add a Grade\n";
    std::cout << "2) Display All Grades\n";
    std::cout << "3) Calculate Average Grade\n";
    std::cout << "4) Find Highest and Lowest Grade\n";
    std::cout << "5) Count Grade Above Threshold\n";
    std::cout << "6) Quit\n";

    int choice;
    std::cin >> choice;
    //Invalid user input
    if (std::cin.fail()) {
        invalidInput();
        return -1;
    }
    return choice;
}

void runMenu() {
    std::vector<double> grades;
    int choice;
    do {
        choice = display();
        switch (choice) {
            case 1:
                addGrade(grades);
                break;
            case 2:
                displayGrade(grades);
                break;
            case 3:
                calculateAverage(grades);
                break;
            case 4:
                findMinMax(grades);
                break;
            case 5:
                countAboveThresh(grades);
                break;
            case 6:
                std::cout << "Exiting Program...\n";
                break;
            default:
                std::cout << "Invalid Option, Please Try Again\n";
                break;
        }
    }
    while (choice != 6);
}