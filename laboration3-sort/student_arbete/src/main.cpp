#include <iostream>
#include <fstream>
#include <string>
#include "is_sorted.h"
#include "merge_sorted.h"
using namespace std;

int main() {
    ifstream myfile("data/A.txt");

    if(myfile.is_open() == false){
        std::cout << "Kunde inte öppna en eller flera filer\n";
        return 1;
    }
    return 0;
}
