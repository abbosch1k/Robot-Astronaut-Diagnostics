#include <iostream>
#include <ctime>
#include <unistd.h>
using namespace std;

int main() {
    while(true) {
        time_t now = time(0);
        tm *ltm = localtime(&now);
        cout << "\rTime: "
             << ltm->tm_hour << ":"
             << ltm->tm_min << ":"
             << ltm->tm_sec << flush;
        sleep(1);
    }
    return 0;
}
