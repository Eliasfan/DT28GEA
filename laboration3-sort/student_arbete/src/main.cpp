#include <iostream>
#include "is_sorted.h"
#include "merge_sorted.h"

int main() {
    ifstream myfile("data/A.txt", "data/A1.txt", "data/B.txt")

    if(myfile().open == false){
        std::cout << "Kunde inte öppna en eller flera filer\n";
        return 1;
    }
    return 0;
}
