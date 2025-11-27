// Rectangle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
void getLength_width(int& length, int& width)
{
    do {
        cout << "Enter length: ";
        cin >> length;
        cout << "Enter width: ";
        cin >> width;

        if (length <= 0 || width <= 0) {
            cout << "Length and width must be positive." << endl;
        }
       
    } 
    while (length <= 0 || width <= 0);
}
int calcPerimeter(int length, int width)
{
  return 2 * (length + width);
  
}
int calcArea(int length, int width)
{
  return length * width;

}
static void displayProperties(int length, int width, int perimeter, int area)
{
    cout << "Perimeter: " << perimeter << endl;
    cout << "Area: " << area << endl;
}
int main()
{
	int length, width, perimeter, area;
	getLength_width(length, width);
	perimeter = calcPerimeter(length, width);
	area = calcArea(length, width);
	displayProperties(length, width, perimeter, area);
}
