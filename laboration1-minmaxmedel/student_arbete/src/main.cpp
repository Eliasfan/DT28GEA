#include <iostream>
using namespace std;

int main()
{
    float value;
    float count = 0;
    float max;
    float min;
    float sum = 0;

    cout << "Vänligen skriv in dina önskade värden: \n"; // Ouput av text 
    while (cin >> value){ //Inläsning av data. 
        count += 1; //Beräkning av antalet iterationer för loopen
        sum +=value; // Uppdaterar summan, så summan blir summan + nya värdet.
        if (count == 1){ // Om vi bara tar in ett värde.
            max = value;
            min = value;
        }
        if (value >  max ){ 
            max = value; // Om "value" är större än nuvarande max värde ger vi max värdet
        }
        else
        if(value < min){ // Om "value" är mindre än nuvarande min värde ger vi min värdet
            min = value;
        }
    }
    float medelvärde = static_(sum)/(count);  //Räknar ut medelvärdet genom att ta den totala summan genom iterationerna som loopen har gått
        cout << "Ditt maxvärde är: " << max << "\n";
        cout << "Ditt minimumvärde är: " << min << "\n";
        cout << "Ditt medelvärde är: " << medelvärde<< "\n";
return 0;
}

// If sats om filen inte är öppen sen kör programmet efter. Sakapa variabeler innan loopen för att spara minne.
