// Implement your solution here.

#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ifstream myfile("data/names.txt");
    
    if (!myfile.is_open()) {
        std::cout << "Could not open file\n";
        return 1;
    }
    std::string namn;
    std::getline(myfile, namn);
    std::cout << namn << "\n";
    std::string personnummer;
    std::getline(myfile, personnummer);
    std::cout << namn << "\n";
    std::string adress;
    std::getline(myfile, adress);
    std::cout << namn << "\n";
    return 0;
}
