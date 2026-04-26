#include <iostream>
#include <iomanip>

using namespace std;


// function declarations
void temperatureMenu();
void distanceMenu();
void weightMenu();

double temperatureConversion(char from, char to, double value);
double distanceConversion(char from, char to, double value);
double weightConversion(char from, char to, double value);

void displayResult(double value, double result, char from, char to);
bool askToContinue();

int main()
{
    bool isPlaying = true;

    while (isPlaying)
    {
        char userChoice;

        cout << "Unit Converter\n";
        cout << "--------------\n";
        cout << "Categories: (1) Temperature  (2) Distance  (3) Weight  (q) Quit\n";
        cout << "Choose category: ";
        cin >> userChoice;

        switch (userChoice)
        {
        case '1':
            temperatureMenu();
            isPlaying = askToContinue();
            break;

        case '2':
            distanceMenu();
            isPlaying = askToContinue();
            break;

        case '3':
            weightMenu();
            isPlaying = askToContinue();
            break;

        case 'q':
        case 'Q':
            isPlaying = false;
            break;

        default:
            cout << "\nInvalid category!\n\n";
            break;
        }
    }

    cout << "Goodbye!\n";
    return 0;
}

void temperatureMenu()
{
    char convertFrom;
    char convertTo;
    double value;
    double result;

    while (true)
    {
        cout << "\nTemperature units: C, F, K\n";
        cout << "Convert from: ";
        cin >> convertFrom;
        cout << "Convert to: ";
        cin >> convertTo;

        if (convertFrom == convertTo)
        {
            cout << "\nInvalid conversion! Units cannot be the same.\n\n";
        }
        else if (
            (convertFrom == 'C' || convertFrom == 'F' || convertFrom == 'K') &&
            (convertTo == 'C' || convertTo == 'F' || convertTo == 'K'))
        {
            break;
        }
        else
        {
            cout << "\nInvalid temperature unit!\n\n";
        }
    }

    cout << "Value: ";
    cin >> value;

    result = temperatureConversion(convertFrom, convertTo, value);
    displayResult(value, result, convertFrom, convertTo);
}

double temperatureConversion(char from, char to, double value)
{
    if (from == 'C')
    {
        if (to == 'F')
            return value * 9 / 5 + 32;
        else if (to == 'K')
            return value + 273.15;
    }
    else if (from == 'F')
    {
        if (to == 'C')
            return (value - 32) * 5 / 9;
        else if (to == 'K')
            return (value - 32) * 5 / 9 + 273.15;
    }
    else if (from == 'K')
    {
        if (to == 'C')
            return value - 273.15;
        else if (to == 'F')
            return (value - 273.15) * 9 / 5 + 32;
    }

    return 0;
}

void distanceMenu()
{
    char convertFrom;
    char convertTo;
    double value;
    double result;

    while (true)
    {
        cout << "\nDistance units: M, K, I, F\n";
        cout << "M = meters, K = kilometers, I = miles, F = feet\n";
        cout << "Convert from: ";
        cin >> convertFrom;
        cout << "Convert to: ";
        cin >> convertTo;

        if (convertFrom == convertTo)
        {
            cout << "\nInvalid conversion! Units cannot be the same.\n\n";
        }
        else if (
            (convertFrom == 'M' || convertFrom == 'K' || convertFrom == 'I' || convertFrom == 'F') &&
            (convertTo == 'M' || convertTo == 'K' || convertTo == 'I' || convertTo == 'F'))
        {
            break;
        }
        else
        {
            cout << "\nInvalid distance unit!\n\n";
        }
    }

    cout << "Value: ";
    cin >> value;

    result = distanceConversion(convertFrom, convertTo, value);
    displayResult(value, result, convertFrom, convertTo);
}

double distanceConversion(char from, char to, double value)
{
    double meters;

    if (from == 'M')
        meters = value;
    else if (from == 'K')
        meters = value * 1000;
    else if (from == 'I')
        meters = value * 1609.34;
    else
        meters = value * 0.3048;

    if (to == 'M')
        return meters;
    else if (to == 'K')
        return meters / 1000;
    else if (to == 'I')
        return meters / 1609.34;
    else
        return meters / 0.3048;
}

void weightMenu()
{
    char convertFrom;
    char convertTo;
    double value;
    double result;

    while (true)
    {
        cout << "\nWeight units: K, G, P, O\n";
        cout << "K = kilograms, G = grams, P = pounds, O = ounces\n";
        cout << "Convert from: ";
        cin >> convertFrom;
        cout << "Convert to: ";
        cin >> convertTo;

        if (convertFrom == convertTo)
        {
            cout << "\nInvalid conversion! Units cannot be the same.\n\n";
        }
        else if (
            (convertFrom == 'K' || convertFrom == 'G' || convertFrom == 'P' || convertFrom == 'O') &&
            (convertTo == 'K' || convertTo == 'G' || convertTo == 'P' || convertTo == 'O'))
        {
            break;
        }
        else
        {
            cout << "\nInvalid weight unit!\n\n";
        }
    }

    cout << "Value: ";
    cin >> value;

    result = weightConversion(convertFrom, convertTo, value);
    displayResult(value, result, convertFrom, convertTo);
}

double weightConversion(char from, char to, double value)
{
    double kilograms;

    if (from == 'K')
        kilograms = value;
    else if (from == 'G')
        kilograms = value / 1000;
    else if (from == 'P')
        kilograms = value * 0.453592;
    else
        kilograms = value * 0.0283495;

    if (to == 'K')
        return kilograms;
    else if (to == 'G')
        return kilograms * 1000;
    else if (to == 'P')
        return kilograms / 0.453592;
    else
        return kilograms / 0.0283495;
}

void displayResult(double value, double result, char from, char to)
{
    cout << fixed << setprecision(2);
    cout << "Result: " << value << " " << from << " = " << result << " " << to << "\n\n";
}

bool askToContinue()
{
    char choice;

    cout << "Another conversion? (y/n): ";
    cin >> choice;
    cout << endl;

    if (choice == 'y' || choice == 'Y')
        return true;

    return false;
}