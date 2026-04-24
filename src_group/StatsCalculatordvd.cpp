#include "StatsCalculatordvd.h"

/**
 * @brief Construct a new StatsCalculator object.
 * 
 */
StatsCalculator::StatsCalculator() : min(std::numeric_limits<int>::max()), max(std::numeric_limits<int>::min()), range(0), mean(0.0), median(0.0) {}

/**
 * @brief Prompt user to input a set of values.
 * 
 * @param count The number of values to input.
 */
    void StatsCalculator::inputValues(int count) {
        int value;
        for (int i = 0; i < count; i++) {
            std::cout << "Enter Result " << i+1 << ": ";
            std::cin >> value;
            values.push_back(value);
        }
    }

/**
 * @brief Calculate various statistical measures of the input values.
 * 
 * This function calculates the minimum value, maximum value, range, mean, and median of the input
 * values, and stores the results in member variables.
 */
    void StatsCalculator::calculateStats() {
        // Sort the values in ascending order
        std::sort(values.begin(), values.end());

        // Calculate the minimum value
        min = *std::min_element(values.begin(), values.end());

        // Calculate the maximum value
        max = *std::max_element(values.begin(), values.end());

        // Calculate the range
        range = max - min;

        // Calculate the mean
        mean = static_cast<double>(std::accumulate(values.begin(), values.end(), 0)) / values.size();

        // Calculate the median
        if (values.size() % 2 == 0) {
            median = static_cast<double>(values[values.size()/2 - 1] + values[values.size()/2]) / 2;
        } else {
            median = static_cast<double>(values[values.size()/2]);
        }
    }
    void StatsCalculator::displayMenu() {
        int choice;
        do {
            std::cout << "Which stat would you like to see?" << std::endl;
            std::cout << "1. Range" << std::endl;
            std::cout << "2. Mean" << std::endl;
            std::cout << "3. Median" << std::endl;
            std::cout << "4. Maximum value" << std::endl;
            std::cout << "5. Minimum value" << std::endl;
            std::cout << "0. Quit" << std::endl;

            std::cin >> choice;

            switch (choice) {
                case 1:
                    std::cout << "Range: " << range << std::endl;
                    break;

                case 2:
                    std::cout << "Mean: " << mean << std::endl;
                    break;

                case 3:
                    std::cout << "Median: " << median << std::endl;
                    break;

                case 4:
                    std::cout << "Maximum value: " << max << std::endl;
                    break;

                case 5:
                    std::cout << "Minimum value:" << min << std::endl;
                    break;
                    
                case 0: 
                    break; 
                    
                default:
                    std::cout<<"Invalid choice"<<std::endl;
                    
            }
        } while (choice != 0);
    }

