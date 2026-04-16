#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
#include <ctime>

void toLowerCase(std::string &str) {
    for (char &c : str) {
        c = std::tolower((unsigned char)c);
    }
}
void multiplyByTwo(int &num) {
    num = num * 2;
}
int addRandom(int num) {
    int randomNum = std::rand() % 100 + 1;
    num = num + randomNum;
    return num;
}
int main() {
    std::srand(std::time(0));
    std::string userString;
    int userInt;
    std::cout << "Enter a string: ";
    std::getline(std::cin, userString);
    std::cout << "Enter an integer: ";
    std::cin >> userInt;
    int originalInt = userInt;
    toLowerCase(userString);
    multiplyByTwo(userInt);
    int randomizedInt = addRandom(originalInt);
    std::cout << "Lowercase string: " << userString << std::endl;
    std::cout << "Multiplied integer: " << userInt << std::endl;
    std::cout << "Original integer: " << originalInt << std::endl;
    std::cout << "Randomized integer: " << randomizedInt << std::endl;
    return 0;
}