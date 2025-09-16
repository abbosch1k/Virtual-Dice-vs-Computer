#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int user = rand()%6+1, comp = rand()%6+1;
    cout << "You rolled: " << user << endl;
    cout << "Computer rolled: " << comp << endl;
    if (user > comp) cout << "You win!" << endl;
    else if (user < comp) cout << "Computer wins!" << endl;
    else cout << "Draw!" << endl;
    return 0;
}
