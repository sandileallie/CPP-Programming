#include <iostream>
#include <iterator>

using namespace std;

int main(){

    int age[3] = {};

    size_t len = size(age);

    for(int i = 0; i < len ; i++){
            cin >> age[i];
    }

    for(int x = 0; x < 3; x++){
                cout << age[x] << " ";
            }

    return 0;
}
