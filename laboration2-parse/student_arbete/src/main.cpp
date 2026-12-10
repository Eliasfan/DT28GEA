#include <fstream>
#include <iostream>
#include <string>
using namespace std;


int main() {
        ofstream outputFile("data/Names_gender_output.txt");
        ifstream myfile("data/names.txt");
    if (myfile.is_open() == false) {
        std::cout << "Could not open file\n";
        return 1;
    }
      if (outputFile.is_open() == false) {
        std::cout << "Could not open file\n";
        return 1;
    }
            string fullnamn;
            string personnummer;
            string adress;
    while(getline(myfile, fullnamn)){
            getline(myfile, personnummer);
            getline(myfile, adress);
        int a = fullnamn.find(' ');
        int b = fullnamn.find_last_of(' ');
            string fornamn = fullnamn.substr(0, a);
            string efternamn = fullnamn.substr(b + 1);    
            string gender = personnummer.substr(8, 1);

                outputFile << efternamn << ", " << fornamn << " ";
        if (stoi(gender) % 2 == 0){
                    outputFile << "[K]" "\n";
        } else{
                    outputFile << "[M]" "\n";
        }
        outputFile << adress << "\n";
    }
    return 0;
}