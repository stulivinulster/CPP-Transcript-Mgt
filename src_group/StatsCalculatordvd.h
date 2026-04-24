/** 
 * @file StatsCalculatordvd.h
 * @brief A header file adapted from StatsCalculator.cpp owned by Dearbhail Magill
 * @author Tsung-Huan Hsieh(Stuart)
*/

#ifndef STATISTICCALCULATOR_H
#define STATISTICCALCULATOR_H

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <limits>

/**
 * @brief The StatsCalculator class contains statistical calculations.
 * 
 * This class allows a user to input a set of values, and then calculate and display various
 * statistical measures of those values, including the range, mean, median, maximum value, and
 * minimum value.
 */
class StatsCalculator {
    public:
        /**
         * @brief Construct a new StatsCalculator object.
         * 
         */
        StatsCalculator();

        /**
         * @brief Prompt user to input a set of values.
         * 
         * @param count The number of values to input.
         */
        void inputValues(int count);

        /**
         * @brief Calculate various statistical measures of the input values.
         * 
         * This function calculates the minimum value, maximum value, range, mean, and median of the input
         * values, and stores the results in member variables.
         */
        void calculateStats();

        /**
         * @brief Display a menu of statistical measures to the user, and allow them to choose which measure to display.
         * 
         * This function repeatedly displays a menu of statistical measures to the user, and allows them to choose
         * which measure they want to see. The chosen measure is then printed to the console.
         */
        void displayMenu();

    private:
        std::vector<int> values;
        int min;
        int max;
        int range;
        double mean;
        double median;
};

#endif /* STATISTICCALCULATOR_H */
