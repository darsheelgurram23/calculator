/**
* Name: Darsheel
* Program Name: Calculator
* Date:9/9/2025
* Extra:If statement
*/


#include <iostream>
using namespace std;

int main()
{
    /*All variables that are needed for operation*/
  int a;
  int b;
  int x;
  int y;
  int sum;
  int mult;
  float div;
  float mod;
  int incr;
  int decr;
  cout << "please enter a number: ";
  cin >> x;
  cout << "enter another number: ";
  cin >> y;
  sum = x + y;
  cout << "The sum of both of your numbers is " << sum << endl;
  cout << "Do you want to see the number when you multiply, divide, and module both of your answers?(Answer 1 for yes and 2 for no.)" << endl;
  cin >> a;
  /*If statement*/
  if ( a == 2){
    cout << "Alright, no problem." << endl;
  }
  if (a == 1){
   div = x / y;
   mult = x * y;
   mod = x % y;
   incr = ++x;
   decr = --y;
   cout << "When you multiply both of your numbers you get " << mult << endl;
   cout << "When you divide your numbers you will get " << div << endl;
   cout << "When you module your numbers you will get " << mod << endl;
   cout << "When you incriment your first number you will get " << incr << endl;
   cout << "When you decrement your second number you will get " << decr << endl;
  }
  
 
}