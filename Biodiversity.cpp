#include<iostream>
#include<iomanip>
using namespace std;

struct Species
{
    string name;
    string type;
    string category;
    int population;
};

int main()
{
    Species s[5] = {
        {"Neem", "Plant", "Common", 120},
        {"Tiger", "Animal", "Endangered", 25},
        {"Mango", "Plant", "Common", 80},
        {"Lion-tailed macaque", "Animal",
         "Endangered", 15},
        {"Nilgiri tahr", "Animal", "Endemic", 40}
    };

    int total = 0, endangered = 0;
    int minimum = 0;

    cout << "Biodiversity Database:\n";

    for(int i = 0; i < 5; i++)
    {
        cout << s[i].name << " | "
             << s[i].type << " | "
             << s[i].category << " | "
             << s[i].population << endl;

        total += s[i].population;

        if(s[i].category == "Endangered")
            endangered++;

        if(s[i].population < s[minimum].population)
            minimum = i;
    }

    double percentage = endangered * 100.0 / 5;

    cout << "\nTotal Species: 5";
    cout << "\nTotal Population: " << total;

    cout << "\nLowest Population: "
         << s[minimum].name;

    cout << "\nNumber of Individuals: "
         << s[minimum].population;

    cout << fixed << setprecision(2);
    cout << "\nEndangered Species: "
         << percentage << "%";

    cout << "\n\nConservation Measures:\n";

    if(endangered > 0)
    {
        cout << "Protect natural habitats.\n";
        cout << "Prevent illegal hunting.\n";
        cout << "Promote conservation programs.\n";
    }

    cout << "Encourage plantation and awareness.\n";

    return 0;
}