//Містить main - основну логіку: зчитування імені та віку, виклик функції;

// Підключення системних заголовочних файлів;
#include <iostream>
#include <windows.h>
// Підключення заголовочного файлу користувача;
#include "utils.h"

#define PROGRAM_NAME "Fastovets_IN-102_PZ2"

#ifdef PROGRAM_NAME
#define SHOW_PROGRAM_NAME true
#else
#define SHOW_PROGRAM_NAME false
#endif

int main() {
    // Для відображення українських символів;
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    if (SHOW_PROGRAM_NAME) {
        std::cout << PROGRAM_NAME << std::endl;
    }

    std::string name;
    int age;

    std::cout << "Введіть ім’я: ";
    std::cin >> name;

    std::cout << "Введіть вік: ";
    std::cin >> age;

    printUserInfo(name, age);

    return 0;
}
