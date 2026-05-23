#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main(){
    string ime;
    std::ofstream myFile("file.txt");
        
        getline(cin, ime);
        myFile << ime;
    myFile.close();

    cout << "ur name is: ";
   
    return 0;
}