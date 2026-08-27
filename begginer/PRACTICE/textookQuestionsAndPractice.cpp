#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>




void ChapterSevenQuestion8();
void ChapterSevenQuestion6();
void ChapterSixQuestion26(double& smallP, double& mediumP, double& largeP);
void ChapterSixQuestion29();
void ChapterSixQuestion28();

int main()
{
    //double smallP = 1.75, mediumP = 1.90 , largeP = 2.00;
   //ChapterSixQuestion26(smallP, mediumP, largeP);

   std::cout << ChapterSixQuestion29();

    return 0;
}

void abso(){

    // Write a program that tells you the number that you have entered is a positive numbe, if its a negative number it returns its absolute value.

    int number;
    std::cout << "Enter an interger : " << '\n';
    std::cin >> number;

    if (number > 0){
        std::cout << "You have entered a positve number : " << number << '\n';
    }
    else{
        std::cout << "The number you have entered is a negative number and its abs is " << abs(number);
    }

}


void asce(){

    // Write a program that prompts you to input 3 numbers, the program should then output the numbers in asceding order

    int num_1, num_2, num_3;
    std::cout << "Enter 3 numbers : " << '\n';
    std::cin >> num_1
             >> num_2
             >> num_3;

    if (num_1 < num_2 && num_2 < num_3){
        std::cout << num_1 << " " << num_2 << " " << num_3 << '\n';
    }
    else if(num_1 > num_2 && num_2 > num_3){
        std::cout << num_3 << " " << num_2 << " " << num_1 << '\n';
    }
    else if(num_1 < num_2  && num_2 > num_3 && num_1 > num_3){
        std::cout << num_3 << " " << num_1 << " " << num_2 << '\n';
    }
    else if(num_1 < num_2  && num_2 > num_3 && num_3 > num_1){
        std::cout << num_1 << " " << num_3 << " " << num_2 << '\n';
    }
    else if(num_1 > num_2  && num_2 < num_3 && num_3 > num_1){
        std::cout << num_2 << " " << num_1 << " " << num_3 << '\n';
    }
    else if(num_1 > num_2  && num_2 < num_3 && num_3 > num_1){
        std::cout << num_2 << " " << num_3 << " " << num_1 << '\n';
    }

}

void stare(){

for (int i = 0; i <= 5 ; ++i){
    for (int y = 0; y <= 6-i ; ++y){
        std::cout << " ";
    }
    for (int z = 0; z <= i; ++z){
        std::cout << z << " ";
    }
    std::cout << '\n';
}

}




void random(){

   int num_1, num_2;

   srand(time(0));

   num_1 = rand() % 6 + 1;
   num_2 = rand() % 10;

   std::cout << num_1 << '\n';
   std::cout << num_2;


}

void roll(){

    int die_1, die_2, sum = 0, total_role = 0, num  = 0;

    srand(time(0));

    do{
        die_1 = rand() % 7;
        die_2 = rand() % 7;
        sum = die_1 + die_2;
        total_role++;
    }while( sum != num);

    std::cout << "You rolled : " << total_role ;

}


void authentication(){

    int generated_code, code, increment, index_1, index_2;
    std::string OTP;

    srand(time(0));
    increment = rand() % 9000;
    generated_code = (rand() % 1001) + increment;
    index_1 = rand() % 24 + 1;
    index_2 = rand() % 24 + 1;

    std::string alpha_1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    std::string alpha_2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    std::string verification_code = alpha_1[index_1]+std::to_string(generated_code)+alpha_2[index_2];


    std::cout << "Your verification code is : " << verification_code << '\n';

    std::cout << '\n';

    std::cout << "Enter the code on your display STARTING WITH THE FIRST LETTER FOLLOWED BY THE INTEGER AND LAST LETTER : " << '\n';
    std::cin >> OTP;

    if(OTP == verification_code){
        std::cout << "authentication successful!!! You are a human";
    }
    else{
        std::cout << "authentication not successfull!!! You are not a human";
    }

}


void cast(){

    int x = 100;
    std::string num = std::to_string(x);

    std::cout << num;

}

void volunteer(){

    int num_v,num_s, sum;
    std::string Name_v;
    std::cout << "num_v : " << '\n';
    std::cin >> num_v;

    for(int i = 0; i < num_v; i++){
        std::cout << "Name_v : " ;
        std::cin >> Name_v;
        std::cout << '\n';
        std::cout << "Num_s : ";
        std::cin >>num_s;
        std::cout << '\n';
        sum = sum + num_s;
    }
    std::cout << "Total sold : " << sum << '\n';
    std::cout << "Total rev : " << sum*10 << '\n';

}

void finde(){

    std::string word = "cdfeccc";
    char word_f = 'c';
    int index = word.length();
    int countt = 0;

    for(int i = 0 ; i < index ; i++){
        if(word_f == word[i]){
            countt = countt + 1;
        }
    }
    std::cout << countt;


}

void while_loop(){

    int i = 0;
    while(i < 5){
        int j = 1;
        while(j <=i){
            std::cout << " ";
            j = j + 1;
        }
        int k = 1;
        while(k <= 5 - i){
            std::cout << "* ";
            k = k + 1;
        }
        std::cout <<'\n';
        i = i + 1;

    }

}

void test(){

    int i = 1;
    int k = 1;
    while(i <= 5){
        while(k <= i){
            std::cout << k ;
            k = k + 1;
        }
        std::cout << i << '\n';
        i = i + 1;
    }

}

void SNEH(){

    int x = 1, y = 1 , x1 = 1, x2 = 1, x3 = 1, x4 = 1, y4 = 1, x5 = 1, y5 = 1, x6 = 1;
    while(x <= 5){
        while(y <= 5){
            std::cout << "S";
            y = y + 1;
        }
        std::cout << "S" << '\n';
        x = x + 1;
    }
    while( x1 <= 5){
        std::cout << "S";
        x1 = x1 + 1;
    }
    while(x2 <= 5){
        int y2 = 1;
        while(y2 <=5){
            std::cout << " ";
            y2 = y2 + 1;
        }
        std::cout << "S" << '\n';
        x2 = x2 + 1;
    }
    while( x3 <= 5){
        std::cout << "S";
        x3 = x3 + 1;
    }

    std::cout << '\n';
    std::cout << '\n' ;

    while(x4 <= 6){
        while(y4 <= 5){
            std::cout << "N";
            y4 = y4 + 1;
        }
        std::cout << "N" << "    " << "N" << '\n';
        x4 = x4 + 1;
    }

    std::cout << '\n';

    while(x5 <= 6){
        while(y5 <= 5){
            std::cout << "E";
            y5 = y5 + 1;
        }
        std::cout << "E" << '\n';
        if(x5 == 3){
            int w = 1;
            while( w <= 5){
                std::cout << "E";
                w = w + 1;
            }
        }
        x5 = x5 + 1;
    }
    while(x6 <= 6){
        std::cout << "E";
        x6 = x6 + 1;
    }

    std::cout << '\n';
    std::cout << '\n';

    int row = 1;
    while (row <= 7) {
        int col = 1;
        while (col <= 5) {
            if (col == 1 || col == 5 || row == 4) {
                std::cout << "H";
            }
            else {
                std::cout << " ";
            }
            col++;
        }
        std::cout << '\n';
        row++;
    }

    int q = 1;
    while( q <= 5){
        std::cout << '\n';
        q = q + 1;
    }
}

void referenc(){

    int a = 5;
    int &b = a;
    int* point = &b;

    std::cout << point - &a << '\n';
    std::cout << &b;

}

void ndudu(){

    for(int x = 1; x <= 5; x++){
        for(int y = 1; y <= 5; y++){
            if(x == 1 ){
                std::cout << "N";
            }
            else if(y == 2 || y == 3 || y == 4){
            std::cout << " " ;
            }
            else{
                std::cout << "N";
            }
        }

        for(int y2 = 1; y2 <= 4; y2++){
            if(x == 5){
                std::cout << "N";
            }
            else if(y2 == 1 || y2 == 2 || y2 == 3 ){
                std::cout << " ";
            }
            else{
                std::cout << "N";
            }
        }
        std::cout << "" << '\n';
    }

    std::cout << '\n';

    for(int q = 1; q <= 6; q++){
        for(int w = 1 ; w <= 9; w++){
            if(q == 1 || q == 6){
                std::cout << "D";
            }
            else if( w > 1 && w < 9){
                std::cout << " ";
            }
            else{
                std::cout << "D" << " ";
            }
        }
        std::cout << "" << '\n';
    }

    std::cout << '\n';

    for(int x = 1; x <= 5; x++){
        for(int y = 1; y <= 9; y++){
            if(x == 5){
                std::cout << "U";
            }
            else if(y > 1 && y < 9){
                std::cout << " ";
            }
            else{
                std::cout << "U";
            }
        }
        std::cout << "" << '\n';
    }

    std::cout << '\n';

    for(int q = 1; q <= 6; q++){
        for(int w = 1 ; w <= 9; w++){
            if(q == 1 || q == 6){
                std::cout << "D";
            }
            else if( w > 1 && w < 9){
                std::cout << " ";
            }
            else{
                std::cout << "D" << " ";
            }
        }
        std::cout << "" << '\n';
    }

    std::cout << '\n';

    for(int x = 1; x <= 5; x++){
        for(int y = 1; y <= 9; y++){
            if(x == 5){
                std::cout << "U";
            }
            else if(y > 1 && y < 9){
                std::cout << " ";
            }
            else{
                std::cout << "U";
            }
        }
        std::cout << "" << '\n';
    }

}

void rent(){

    const int t_units = 50;

    double rent = 600, increase = 40, maint = 24;

    double maxprof = 0;
    int bocc = t_units;

    for(int vac = 0; vac <= t_units; vac++){
        int occ = t_units - vac;
        double c_rent = rent + vac*increase;
        double profit = occ*c_rent - occ*maint;

        //std::cout << profit;

        if(profit > maxprof){
            maxprof = profit;
            bocc = occ;
        }
        std::cout << '\n';
    }
   std::cout << maxprof <<'\n';
   std::cout << bocc;


}

void ChapterSevenQuestion8(){
    /*8. Write a program that reads in a line consisting of a student's name, Social Security number,
    user ID, and password. The program outputs the string in which all the digits of the Social Security number,
    and all the characters in the password are replaced by x. (The Social Security number is in the form 000-00-0000, and the user ID and the password do not contain any spaces.)
    Your program should not use the operator [ ] to access a string element. Use the appropriate functions described in Table 7-1. */

    std::string studentName = "Sandile";
    std::string socialSecurity = "123-45-6789";
    std::string studentNumber = "123456789";
    std::string passWord = "987654321";
    std::string passWord2 = "xxx xxx xxx";

    passWord.swap(passWord2);

    std::cout << "Student Name : " << studentName << '\n';
    std::cout << "Social Security : " << socialSecurity << '\n';
    std::cout << "Student Number : " << studentNumber << '\n';
    std::cout << "PassWord : " << passWord << '\n';

}

void ChapterSevenQuestion6(){
/*
6. Write a program that uses a random number generator to generate a two
digit positive integer and allows the user to perform one or more of the
following operations:
a. Double the number.
b. Reverse the digits of the number.
c. Raise the number to the power of 2, 3, or 4.
d. Sum the digits of the number.
e. If the number is a two digit number, then raise the first digit to the
power of the second digit.
f. If the number is a three digit number and the last digit is less than or
equal to 4, then raise the first two digits to the power of the last digit.
*/

 srand(time(0));
 int Num1 = rand() % 10;
 int Num2 = rand() % 10;
 std::cout << Num1 << " " << Num2;




}

void ChapterSixQuestion26(double& smallP, double& mediumP, double& largeP){
/*
26. Jason opened a coffee shop at the beach and sells coffee in three sizes: small
(9oz), medium (12oz), and large (15oz). The cost of one small cup is $1.75,
one medium cup is $1.90, and one large cup is $2.00. Write a menu-driven
program that will make the coffee shop operational. Your program should
allow the user to do the following:
a. Buy coffee in any size and in any number of cups.
b. At any time show the total number of cups of each size sold.
c. At any time show the total amount of coffee sold.
d. At any time show the total money made.
Your program should consist of at least the following functions: a function to
show the user how to use the program, a function to sell coffee, a function to
show the number of cups of each size sold, a function to show the total
amount of coffee sold, and a function to show the total money made. Your
program should not use any global variables and special values such as coffee
cup sizes and cost of a coffee cup must be declared as named constants.
*/
    std::string Size;
    int Small = 0, Medium = 0, Large = 0;
    int sum = 0;
    while(Size != "#"){
        std::cout << "Place your coffee order (small, medium, large) : " << '\n';
        std::cin >> Size;
        sum = sum + 1;

        if(Size == "small"){
            Small = Small + 1;
            smallP = smallP * Small;
        }
        else if(Size == "medium"){
            Medium = Medium + 1;
            mediumP = mediumP * Medium;
        }
        else if (Size == "large"){
            Large = Large + 1;
            largeP = largeP * Large;
        }
    }

    std::cout << "Small : "<< Small << " $" << smallP << '\n' ;
    std::cout << "Medium : "<< Medium << " $" << mediumP<< '\n' ;
    std::cout << "Large : "<< Large << " $" << largeP <<'\n' ;
    std::cout << "Total number of cups : " << sum - 1 << '\n';
    std::cout << "Total money made : $" << smallP + mediumP + largeP;
}


void ChapterSixQuestion29(){

/*
    29. (Pipe problem, requires trigonometry) A pipe is to be carried around
    the right-angled corner of two intersecting corridors. Suppose that the
    widths of the two intersecting corridors are 5 feet and 8 feet (see Figure
    6-26). Your objective is to find the length of the longest pipe, rounded to
    the nearest foot, that can be carried level around the right-angled corner.

    Write a program that prompts the user to input the widths of both of the
    hallways. The program then outputs the length of the longest pipe, rounded to
    the nearest foot, that can be carried level around the right-angled corner. (Note
    that the length of the pipe is given by l = AB + BC =8/siny +5/cosy,
    where 0 < y < p/2.)
*/

    double width1, width2;

    std::cout << "Enter width1 and width2 respectivly length1 smaller than lenght2 : " << '\n' ;
    std::cin >> width1 >> width2;
    std::cout << '\n';

    double angle = atan(cbrt(width2/width1));

    double length = (width1/cos(angle)) + (width2/sin(angle));

    std::cout << "The length of the longest pipe is " << round(length);

}

void ChapterSixQuestion28(){

/*

    28. (The power station problem) A power station is on one side of a river
    that is one-half mile wide, and a factory is eight miles downstream on the
    other side of the river (see Figure 6-25). It costs $7 per foot to run power
    lines over land and $9 per foot to run them under water. Your objective is
    to determine the most economical path to lay the power line. That is,
    determine how long the power line should run under water and how long
    it should run over land to achieve the minimum total cost of laying the
    power line.

    Write a program that prompts the user to enter:
    The width of the river
    The distance of the factory downstream on the other side of the river
    The cost of laying the power line under water
    The cost of laying the power line over land
    The program then outputs the length of the power line that should run
    under water and the length that should run over land so the cost of
    constructing the power line is at the minimum. The program should also
    output the total cost of constructing the power line.

*/

    double width, distace, costRiver, costLand;

    std::cout << "width of the river : ";
    std::cin >> width ;
    std::cout << '\n';

    std::cout << "distance of the factory downstream on the other side of the river : ";
    std::cin >> distace ;
    std::cout << '\n';

    std::cout << "cost of laying the power line under water : ";
    std::cin >> costRiver ;
    std::cout << '\n';

    std::cout << "cost of laying the power line over land : ";
    std::cin >> costLand ;
    std::cout << '\n';

    std::double lengthOverLand = distace - width/sqrt((pow(costRiver, 2)/pow(costLand, 2))-1);

    std::cout << lengthOverLand;

}
