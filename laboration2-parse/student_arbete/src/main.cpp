#include <fstream>
#include <iostream>
#include <string>
// std::namespace std;
int main() {
    std::ifstream myfile("data/names.txt");
    if (!myfile.is_open()) {
        std::cout << "Could not open file\n";
        return 1;
    }

    std::string fullnamn;
    std::string personnummer;
    std::string adress;

    while(std::getline(myfile, fullnamn)){
        std::getline(myfile, personnummer);
        std::getline(myfile, adress);
        int a;
        a = fullnamn.find(' ');
        std::string fornamn = fullnamn.substr(0, a);
        std::string efternamn = fullnamn.substr(a + 1);    
        std::string kon = personnummer.substr(8, 1);
        int konint = std::stoi(kon);
        std::cout << efternamn << ", " << fornamn << "\n";
        if (konint % 2 == 0){
            std::cout << "[K]";
        } else{
            std::cout << "[M]";
        }
    }
    return 0;
}