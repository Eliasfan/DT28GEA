# Testprotokoll

Skapa små egna testfiler där du kan skriva den förväntade utdatafilen för hand. Dokumentera minst tre tester.

## Test 1 - Del 1
**Vad kontrolleras?**  
I det första testen kollade om jag bara kunde få ut förnamnen
**Testfilens innehåll:**  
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
        std::getline(myfile, personnummer);
        std::getline(myfile, adress);
        std::cout << fornamn << "\n";
    }
    return 0;
}

**Förväntad utdata:**  
Bara förnamnen
**Faktisk utdata:**
Funkade bra.  
**Godkänt:** Ja / Nej  
ja 

## Test 2 - Flera poster
**Vad kontrolleras?**
Bara få ut eftnamnen  
**Testfilens innehåll:**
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
        // std::string fornamn = namn.substr(0, a);
        std::string efternamn = namn.substr(a + 1);
        std::getline(myfile, personnummer);
        std::getline(myfile, adress);
        std::cout << efternamn; << "\n";
        //std::cout << namn << "\n";
    }
    return 0;
}

**Förväntad utdata:**
bara filens efternamn  
**Faktisk utdata:**  
Fick bara ut efternamen
**Godkänt:** Ja / Nej  
Ja

## Test 3 - Del 2, båda klassificeringarna
**Vad kontrolleras?**  
**Testfilens innehåll:**  
**Förväntad utdata:**  
**Faktisk utdata:**  
**Godkänt:** Ja / Nej  

# Slutlig körning med names.txt
Kör programmet mot den medföljande `data/names.txt`.

**Kunde filen läsas:** Ja / Nej  
**Skapades output.txt:** Ja / Nej  
**Antal behandlade poster (om du kontrollerade detta):**  
**Kontrollerade du början, mitten och slutet av utdatafilen:** Ja / Nej  
**Kort slutsats:**  
