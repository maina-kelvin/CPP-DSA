#include <iostream>
#include <cmath>
using namespace std;

// Question 1

void question1()
{
    int days;
    cout << "Enter number of days: ";
    cin >> days;
    long long seconds = days * 24 * 60 * 60;
    cout << "Number of seconds: " << seconds << endl;
}

// Question 2
void question2()
{
    double radius;
    cout << "Enter the radius of the sphere: ";
    cin >> radius;
    double volume = (4.0 / 3.0) * M_PI * pow(radius, 3);
    cout << "Volume of sphere: " << volume << endl;
}

// Question 3
double areaOfSquare(double side)
{
    return side * side;
}

double perimeterOfSquare(double side)
{
    return 4 * side;
}

void question3()
{
    double side;
    cout << "Enter the side length of the square: ";
    cin >> side;
    cout << "Area: " << areaOfSquare(side) << endl;
    cout << "Perimeter: " << perimeterOfSquare(side) << endl;
}

// Question 4
void checkCase(char c)
{
    if (c >= 'A' && c <= 'Z')
    {
        cout << c << " is uppercase." << endl;
    }
    else if (c >= 'a' && c <= 'z')
    {
        cout << c << " is lowercase." << endl;
    }
    else
    {
        cout << c << " is not a letter." << endl;
    }
}

void question4()
{
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    checkCase(ch);
}

// Question 5
void question5()
{
    double x = 0, y = 20;
    do
    {
        y -= 4;
        x += 2.0 / y;
    } while (y >= 6);
    cout << "x = " << x << endl;
}

// Question 6
void question6()
{
    const int SIZE = 5;
    double arr[SIZE];
    double sum = 0;

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter value " << (i + 1) << ": ";
        cin >> arr[i];
        sum += arr[i];
    }

    double average = sum / SIZE;
    cout << "Average: " << average << endl;
}

// main function to run all the questions

int main()
{
    cout << "\n--- Question 1 ---" << endl;
    question1();

    cout << "\n--- Question 2 ---" << endl;
    question2();

    cout << "\n--- Question 3 ---" << endl;
    question3();

    cout << "\n--- Question 4 ---" << endl;
    question4();

    cout << "\n--- Question 5 ---" << endl;
    question5();

    cout << "\n--- Question 6 ---" << endl;
    question6();

    return 0;
}
