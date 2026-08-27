#include <iostream>
#include <string>
#include <cmath>

//String function I will be practicing on:
//      <identifier>.at(index) --> Returns the element at the position specified by the index.
//      <identifier>[index] --> the same as <identifier>.at(index
//      <identifier>.append(nOfcopies, <characters>) --> append nOfcopies of <character> to <identifier>, it add at the end of the string.
//      <idendifier>.append(<string>) --> append a string to <identifier>.
//      <identifier>.clear() --> delete all characters on <identifier>.
//      <identifier>.erase(<position>/Index, noOfCharacters) --> Delet noOfCharacters starting from <position>/Index.
//      <identifier>.find(<character>/<string>) --> Returns the index of the first occurence od <character>/<string>. If not found returns string::npos.
//      <identifier>.find(<character>/<string>, <position>/Index) --> Same as <identifier>.find(<character>/<string>) but now it start searching
//      <identifier>.swap(<identifier2)--> swaps the contents of <identifier> and <identifier2> . <identifier> is a string variable.
//
//
//
//
//
//
//
//
//

void stringFunctions();
void subStrings();

bool strange(int);

void test(){

    /*int co;
    for(co = 1; co <= 10; co++){
        if(pow(floor(sqrt(co + 0.0)), 2) == co)
            std::cout << co << " ";
        std::cout << '\n';
    } */




}

int main(){

    int num = 0;
    while(num <=29){
        if(strange(num)){
            std::cout << "True" << '\n';
        }
        else{
            std::cout << "False" << '\n';
        }
        num = num + 4;
    }

    return 0;
}

bool strange(int n){
    if(n % 2 == 0 && n % 3 == 0){
        return true;
    }
    else{
        return false;
    }

}

void stringFunctions(){

    std::string Name = "Sandile";

    std::cout << "function --> Name.at(6) print out : " << Name.at(6) << '\n';
    std::cout << "function --> Name[5] print out : " << Name[5] << '\n';

    std::cout << "function --> Name.append(3, 'S') : " << Name.append(3, 'S') << '\n';
    Name = "Sandile";
    std::string str1 = " Mashaba";
    std::cout << "function --> Name.append(str1) : " << Name.append(str1) << '\n';

    Name.clear();
    std::cout << "function --> Name.clear() : " << Name << '\n';

    Name = "Sandile";
    std::cout <<"function --> Name.erase(2, 5) : " << Name.erase(2, 5) << '\n';

    Name = "Sandile Mashaba";
    std::cout <<"function --> Name.find('i') : " << Name.find('i') << '\n';
    std::cout <<"function --> Name.find('a, 5 ) : " << Name.find('a', 5) << '\n';

    std::string Name2 = "Allie";
    Name.swap(Name2);
    std::cout << "function --> Name.swap(Name) : " << Name << '\n';
    std::cout << "function --> Name.swap(Name2) : " << Name2 << '\n';
}

void subStrings(){

    //SUB-STRINGS
    //              Non-Empty sub_string
    std::string alpha = "abcd";
    std::cout << alpha.substr(1,1);
    std::cout << '\n';
    std::cout << '\n';

    //To Iterate and print out all values of the substring
    for(int i = 0; i < alpha.length(); i++){
        for(int x = i; x < alpha.length(); x++){
            //std::cout << i << " " << x-i+1 << '\n' ;
            std::cout << alpha.substr(i, x-i+1) << '\n';
        }
        //std::cout << '\n';
    }

}
