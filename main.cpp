// Javier Arteaga 9/8/25
// Purpose:Develop a C++ console application that allows a user to input a series of numerical grades
// Assignment:Challenge 2: Dynamic Grade Analysis with std::vector

#include <iostream>
#include <vector>
#include <string>
#include <numeric>
#include <algorithm>


int main() {
    std::vector<double> grades;
    unsigned int i;

    int num;
        do {
            std::cout << "Please enter Choose an Option: \n";
            std::cout << "1. Add a grade\n";
            std::cout << "2. Display All Grades\n";
            std::cout << "3. Calculate Average Grade\n";
            std::cout << "4. Find Highest and Lowest Grade\n";
            std::cout << "5. Count Grades Above Threshold\n";
            std::cout << "6. Quit\n";
            std::cin >> num;

            if (std::cin.fail()) {
                std::cin.clear();
                continue;
            }

            switch (num) {

                case 1: {
                    double addgrades;
                    std::cin >> addgrades;
                    grades.push_back(addgrades);
                    break;
                }
                case 2: {
                    for (i = 0; i < grades.size(); i++) {
                        std::cout << grades.at(i) << "\n";
                    }
                    break;
                }
                case 3: {
                    double average = 0.0;
                    for (i = 0; i < grades.size(); i++) {
                        average += grades.at(i);
                    }
                    average /= grades.size();
                    std::cout << average << "\n";
                    break;
                }
                case 4: {
                    double maxgrade = 0.0;
                    double mingrade = 100.0;
                    if (grades.size() < 1) {
                        std::cout << "No Grades Found" << std::endl;
                    }
                    for ( i = 0; i < grades.size(); i++) {
                        if (grades.at(i) > maxgrade) {
                            maxgrade = grades.at(i);
                        }
                        if (grades.at(i) < mingrade) {
                            mingrade = grades.at(i);
                        }
                    }
                    std::cout << mingrade << "\n";
                    std::cout << maxgrade << "\n";
                    break;
                }
                case 5: {
                    double thresHold = 0.0;
                    std::cin >> thresHold;
                    for (i = 0; i < grades.size(); i++) {
                        if (grades.at(i) > thresHold) {
                            std::cout << grades.at(i) << "\n";
                        }
                    }
                    break;
                }
            }
        }while (num != 6);
    return 0;
}