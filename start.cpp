#include <iostream>
#include <fstream>
#include <string>
using namespace std;

/// learning the basics

int main()
{
  ifstream file("stock.txt");
  if(!file){
    cout << "Could not open the file.";
    return 1;
  }
string item;
string input;
cout << "Enter stationery item" << endl;
getline(cin, item);
  while (getline(file, input)){
    if (input == item){
      cout << "Item is in stock, adding to cart" << endl;
      return 0;
    }
  }
  cout << "The item is out of stock, sorry" << endl;
  return 0;
}
