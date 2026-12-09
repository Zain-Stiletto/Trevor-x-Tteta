#include <iostream>
#include <fstream>
using namespace std;

/// learning the basics

int main()
{
  ofstream file("notes.txt");
  if(!file){
    cout << "Could not open the file.";
    return 1;
  }
  file << "Hi Trevor" << endl;
  file << "Can we make a meaningful project together?";
  return 0;
}
