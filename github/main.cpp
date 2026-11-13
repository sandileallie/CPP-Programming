#include <iostream>

using namespace std;

int main()
{
    int months[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int month = 1;
    int day = 25;
    int sum = 0;
    int dayN = 0;
    int days = 0;

    for(int x = 0; x <= month ; x++)
    {
        sum = sum + months[x];
        days = months[x] - day;
    }
    dayN = sum - days;
    cout << dayN;


    return 0;
}

// 31 28 31 30 31 30 31 31 30 31 30 31
// 1 10 11 100 101 110 111 1000 1001 1010
