//Реалізує логіку функцій: визначення слова "рік/роки/років", та виведення інформації;
#include <iostream>
#include "utils.h"

std::string getYearWord(int age) {
    int lastDigit = age % 10;
    int lastTwoDigits = age % 100;

    if (lastTwoDigits >= 11 && lastTwoDigits <= 14) return "років";
    else if (lastDigit == 1) return "рік";
    else if (lastDigit >= 2 && lastDigit <= 4) return "роки";
    else return "років";
}

void printUserInfo(const std::string& name, int age) {
    std::cout << "Користувачу " << name << " зараз " << age << " " << getYearWord(age) << std::endl;
}