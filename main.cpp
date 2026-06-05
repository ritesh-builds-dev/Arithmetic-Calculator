#include <iostream>

using namespace std;

// Calculator class definition
class Calculator
{
private:
    int num1, num2;
    int result = 0;
    char op;

public:
    void Input();
    void Calculation();
    void Output();
};

// Implementation of Calculator class member functions

// Function to take user input for numbers and operator
void Calculator::Input()
{
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;
}

// Function to perform calculation based on the operator
void Calculator::Calculation()
{
    switch (op)
    {
    case '+':
        result = num1 + num2;
        break;
    case '-':
        result = num1 - num2;
        break;
    case '*':
        result = num1 * num2;
        break;
    case '/':
        if (num2 != 0)
        {
            result = num1 / num2;
        }
        else
        {
            cout << "Error: Division by zero!" << endl;
            result = 0;
        }
        break;
    case '%':
        if (num2 != 0)
        {
            result = num1 % num2;
        }
        else
        {
            cout << "Error: Division by zero!" << endl;
            result = 0;
        }
        break;
    default:
        cout << "Invalid operator!" << endl;
        result = 0;
    }
}

// Function to display the result of the calculation
void Calculator::Output()
{
    if (op == '/' && num2 == 0)
    {
        cout << "Error: Cannot perform division by zero." << endl;
    }
    else if (op == '%' && num2 == 0)
    {
        cout << "Error: Cannot perform modulus by zero." << endl;
    }
    else if (op != '+' && op != '-' && op != '*' && op != '/' && op != '%')
    {
        cout << "Error: No valid operation performed." << endl;
    }
    else
    {
        cout << "The result of " << num1 << " " << op << " " << num2 << " is: " << result << endl;
    }
};

int main()
{
    // Create an instance of the Calculator class
    Calculator c;
    cout << "========================================" << endl;
    cout << "     WELCOME TO ARITHMETIC CALCULATOR   " << endl;
    cout << "========================================" << endl;
    cout << " " << endl;

    // Main loop to display menu and process user choices
    while (true)
    {
        // Display menu options to the user
        char choice;
        cout << "----------------------------------------" << endl;
        cout << " [Y/y] Start Calculation" << endl;
        cout << " [C/c] Clear Screen" << endl;
        cout << " [N/n] Exit Program" << endl;
        cout << "----------------------------------------" << endl;
        cout << " " << endl;

        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == 'Y' || choice == 'y')
        {
            // Call member functions to perform calculation
            c.Input();
            c.Calculation();
            c.Output();
            cout << "----------------------------------------" << endl;
            cout << " " << endl;
        }
        else if (choice == 'C' || choice == 'c')
        {
            // Clear the console screen
            system("cls");
        }
        else if (choice == 'N' || choice == 'n')
        {
            // Exit the program
            cout << "Exiting the program...." << endl;
            break;
        }
        else
        {
            // Handle invalid menu choices
            cout << "Error: Invalid choice! Please enter Y/y, C/c, or N/n." << endl;
        }
    }
}