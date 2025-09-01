#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    string weather[] = {"Sunny ☀️","Rainy 🌧️","Cloudy ☁️","Snowy ❄️"};
    srand(time(0));
    cout << "Today's weather: " << weather[rand()%4] << "\n";
}
