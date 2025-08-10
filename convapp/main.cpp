#include <cstdlib>
#include <iostream>
#include <string>
#include <fstream>
#include "converter.h"
using namespace std;

void writeToFile(string value){
     ofstream file("value.txt");
     file << value;
     }

int main()
{
    system("color 0F");
    cout << "Enter your number:\n";
    long long input;
    string result;

    cin >> input;
    result = convertToHex(input);
    cout << result;
    
    system("PAUSE>nul");
    writeToFile(result);
    
    return EXIT_SUCCESS;
}


