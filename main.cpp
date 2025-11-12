#include <iomanip>
#include <iostream>
#include <limits>
#include <iomanip>

/*
 * Simple Calculator
 * Ask the user to input two numbers and an operator (+, -, *, /).
 *  Use conditionals to perform the correct
 *  operation and display the result.
 */

/*
 *STEPS
 *1. Prompt user for numbers. Start with spaces.
 *2. Store numbers in two variables
 *3. Prompt user for operator
 *4. Write the result to the console
 */

void getValidNumberOne(long long &number, const std::string &prompt) {
    while (true) {
        std::cout << prompt;
        if (std::cin >> number) {
            break;
        } else {
            std::cout << "Kindly input a valid number" << std::endl;

            // Clear errors in the input stream
            std::cin.clear();

            // Discard invalid inputs from the buffer
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}

void getValidNumberTwo(long long &number, const std::string &prompt) {
    while (true) {
        std::cout << prompt;
        if (std::cin >> number) {
            break;
        } else {
            std::cout << "Kindly input a valid second number" << std::endl;

            // Clear errors in the input stream
            std::cin.clear();

            // Discard invalid inputs from the buffer
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}

void getValidMathOperator(char &mathOperator, const std::string &prompt) {
    while (true) {
        std::cout << prompt;
        std::cin >> mathOperator;

        if (mathOperator == '+' || mathOperator == '*' || mathOperator == '/' || mathOperator == '-') {
            break;
        } else {
            std::cout << "Kindly input a valid operator (+-*/-)" << std::endl;

            std::cin.clear();

            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
}

int main() {
    long long number1 = 0;
    long long number2 = 0;
    double result = 0.0;
    char mathOperator = '+';

    getValidNumberOne(number1, "Enter number 1: ");
    getValidNumberTwo(number2, "Enter number 2: ");
    getValidMathOperator(mathOperator, "Enter an operator: ");

    switch (mathOperator) {
        case '*':
            result = static_cast<double>(number1) * static_cast<double>(number2);
            break;
        case '-':
            result = static_cast<double>(number1) - static_cast<double>(number2);
            break;
        case '/':
            if (number2 == 0) {
                std::cout << "Error: Division by zero is not allowed.\n";
                return 1; // Exit with an error code
            }
            result = static_cast<double>(number1) / static_cast<double>(number2);
            break;
        default:
            result = static_cast<double>(number1) + static_cast<double>(number2);
            break;
    }

    // Print the final result, setting precision for cleaner output
    std::cout << "\n--- Calculation Complete ---\n";
    std::cout << "Expression: " << number1 << " " << mathOperator << " " << number2 << " = ";
    std::cout << std::fixed << std::setprecision(4) << result << std::endl;
    return 0;
}