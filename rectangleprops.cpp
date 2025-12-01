#include <iostream>
using namespace std;


void getLength_Width(double& length, double& width);
double calcPerimeter(double length, double width);
double calcArea(double length, double width);
void displayProperties(double perimeter, double area);

int main()
{

    char again = 'Y';

    while (toupper(again) == 'Y')
    {
        double length = 0, width = 0;

        getLength_Width(length, width);

        double perimeter = calcPerimeter(length, width);
        double area = calcArea(length, width);

        displayProperties(perimeter, area);

        cout << "\nDo you want to process another rectangle? (Y/N): ";
        cin >> again;
        cout << endl;
    }

    cout << "Program ended.\n";
    return 0;
}

void getLength_Width(double& length, double& width)
{
    do {
        cout << "Enter the rectangle length (Greater than 0): ";
        cin >> length;
        if (length <= 0)
            cout << "Error: Value must be positive.\n";
    } while (length <= 0);

    do {
        cout << "Enter the rectangle width (Greater than 0): ";
        cin >> width;
        if (width <= 0)
            cout << "Error: Value must be positive.\n";
    } while (width <= 0);
}

double calcPerimeter(double length, double width)
{
    return 2 * (length + width);
}

double calcArea(double length, double width)
{
    return length * width;
}

void displayProperties(double perimeter, double area)
{
    cout << "\nRectangle Properties:\n";
    cout << "Perimeter: " << perimeter << endl;
    cout << "Area: " << area << endl;
}
