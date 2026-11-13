#include <iostream>
#include <iterator>
#include <string>

using namespace std;

void Array(){

    int age[3] = {};

    size_t len = size(age);

    for(int i = 0; i < len ; i++){
            cin >> age[i];
    }

    for(int x = 0; x < 3; x++){
                cout << age[x] << " ";
            }

}

void stare(){

 for(int i = 0; i <= 5; i++){

        for(int y = 1 ; y <= 5 - i; y++){
            cout << " ";
        }
        for(int x = 1; x <= i; x++){
            cout << " *";
        }
        cout << '\n';
    }

}

bool pali(){

    string word = "12213";
    for(int i = 0; i <= word.length(); i++){
        if(word[i] == word[ word.length() - 1 - i]){
            cout << "Palindrom";
            return true;
        }
        else{
            cout << "Not palidrom";
            return false;
        }
    }

}

void finde(){

    string word = "Sandilea";
    string alpha = "a";
    int sum = 0;
    char Find = word[word.find(alpha)];
    for(int x = 0; x <= word.length(); x++){
        if(Find == word[x]){
           sum++;
        }
        else{
            cout << "";
        }
    }
    cout << "The letter " << alpha << " appears " << sum << " times" ;

/*

//Write a program that will ask the user to input a word that is at least 5 characters in length. Once a valid
//word has been input, ask the user to input a character. The program will then calculate the number of times
//this input character appears in the word and output the result.


    string word;
    char Find ;

    cin >> word;
    cout << '\n';
    cin >> Find;
    cout << '\n';

    int sum = 0;
    for(int x = 0; x <= word.length(); x++){
        if(Find == word[x] && word.length() <= 5){
            sum++;
        }
        else if(word.length() > 5){
            cout << "Your word is more than 5 char " << '\n' ;
            return false;
        }
    }
    cout << "The charactor " << Find << " apperas " << sum << " Times\n";

*/


    string sen = "I will pass this module today.";

   cout << sen.substr(0,5) << '\n';
   cout << sen.substr(6,6) << '\n';
   cout << sen.substr(5,16) << '\n';
   cout << sen.substr(15,10) << '\n';
   cout << sen.substr(3,6) << '\n';
   cout << sen.substr(0,8) << '\n';
   cout << sen.substr(4,12) << '\n';
}

void telephone(){

char code;

   while( code != '#'){
    cout << "To exist press # " << '\n';
    cout << "Enter a code between A-Z ";
    cin >> code ;
    cout << '\n';

    if(code >= 'A' && code <= 'Z'){
        switch(code){
            case 'A':
            case 'B':
            case 'C':
                cout << 2 << '\n';
                break;
            case 'D':
            case 'E':
            case 'F':
                cout << 3 << '\n';
                break;
            case 'G':
            case 'H':
            case 'I':
                cout << 4 << '\n';
                break;
            case 'J':
            case 'K':
            case 'L':
                cout << 5 << '\n';
                break;
            case 'M':
            case 'N':
            case 'O':
                cout << 6 << '\n';
                break;
            case 'P':
            case 'Q':
            case 'R':
            case 'S':
                cout << 7 << '\n';
                break;
            case 'T':
            case 'U':
            case 'V':
                cout << 8 << '\n';
                break;
            case 'W':
            case 'X':
            case 'Y':
            case 'Z ':
                cout << 9 << '\n';
                break;
            default:
                cout << "Invalid input" << '\n';
        }
    }
    else{
            cout << "Wrong range try again" << '\n';
        }

   }

}

void rent(){

int apartment = 50;
    int rent;
    cout << "Enter rent to occupy all units : ";
    cin >> rent;
    cout << '\n';
    int max_rent = rent * apartment;

    int i_rent;
    cout << "Enter increase in rent that result in vacant unit : ";
    cin >> i_rent;
    cout << '\n';

    int maintanace;
    cout << "Enter maintanance amount per unit : ";
    cin >> maintanace;
    cout << '\n';

    int new_rent = rent + i_rent;

    int sum = 0;
    int vacant = 0;

    for(int x = 1; x <= apartment; x++){
        i_rent = i_rent + new_rent;
        if(i_rent <= max_rent){
           sum++;
        }
    }

    cout << "The number of units to rented to max profit : " << sum << '\n';




    /*

        int apartment = 50;
    double rent, increase, maintenance;

    cout << "Enter rent to occupy all units: ";
    cin >> rent;

    cout << "Enter increase in rent that results in a vacant unit: ";
    cin >> increase;

    cout << "Enter maintenance amount per unit: ";
    cin >> maintenance;

    double max_profit = 0;
    int best_units = 0;

    for(int x = 0; x <= apartment; x++){

        int vacant = apartment - x;

        double new_rent = rent + (vacant * increase);

        double profit = x * (new_rent - maintenance);

        if(profit > max_profit){

            max_profit = profit;
            best_units = x;

        }
    }

    cout << "\nNumber of units to rent: " << best_units;
    cout << "\nMaximum monthly profit: R" << max_profit << endl;

    */

}

int main(){

   for(int i=1; i<=5; i++){
    for(int y = 1; y<= 5-i; y++){
        cout << " ";
    }
    for(int x = 1; x <= i; x++){
        cout << " *";
    }
    cout << endl;
   }


    return 0;
}
