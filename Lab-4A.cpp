#include <iostream>
#include <vector>
#include <iomanip>   // for setw
#include <cstdlib>   // for rand, srand
#include <ctime>     // for time

using namespace std;

// struct definition
struct Color {
    int red;
    int green;
    int blue;
};

int main() {
    srand(time(0)); // seed random number generator

    // create vector of type <Color>
    vector<Color> colors;

    // generate random number between 25 and 50
    int n = rand() % 26 + 25; 

    // push n random colors into the vector
    for (int i = 0; i < n; i++) {
        Color temp;
        temp.red = rand() % 256;   // RGB values go 0–255
        temp.green = rand() % 256;
        temp.blue = rand() % 256;

        colors.push_back(temp);
    }

      // output table header
    cout << left << setw(8)  << "Color#"
         << setw(8)  << "R value"
         << setw(8)  << "G value"
         << setw(8)  << "B value" << endl;

    cout << setw(8)  << "------"
         << setw(8)  << "------"
         << setw(8)  << "------"
         << setw(8)  << "------" << endl;

    // output colors
    for (int i = 0; i < colors.size(); i++) {
        cout << left << setw(8)  << (i+1) // start at 1, not 0
             << setw(8)  << colors[i].red
             << setw(8)  << colors[i].green
             << setw(8)  << colors[i].blue
             << endl;
    }

    return 0;
}
