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
    std::string personnummer;
    std::string adress;
    while(std::getline(myfile, namn)){
        int a;
        a = namn.find(' ');
        std::string fornamn = namn.substr(0, a);
        std::string efternamn = namn.substr(a + 1);

        std::getline(myfile, personnummer);
        std::getline(myfile, adress);
        std::cout << efternamn;"," fornamn  << "\n";
        //std::cout << namn << "\n";
    }
    return 0;
}
