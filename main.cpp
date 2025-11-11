#include <iostream>
#include <cstdlib>

int main() {
    std::cout << "Добро подаловать в Random Game" << std::endl;

    srand(time(0));
    
    int min, max;
    int userNumber, attempts = 0;
    int moves = 0;
    bool playing = true;
    
    std::cout << "Выберите режим:" << std::endl;
    std::cout << "1. Легкий" << std::endl;
    std::cout << "2. Средний" << std::endl;
    std::cout << "3. Сложный" << std::endl;
    std::cout << "4. Свой" << std::endl;
    std::cout << "0. Выход" << std::endl;
    std::cout << "Введите номер режима (1-4):";
    std::cin >> moves;

    switch (moves) {
        case 0:
            std::cout << "Выход из игры." << std::endl;
            return 0;
        case 1:
            min = 1;
            max = 10;
            break;
        case 2:
            min = 1;
            max = 100;
            break;
        case 3:
            min = 1;
            max = 1000;
            break;
        case 4:
            std::cout << "Введите минимальное число: ";
            std::cin >> min;
            std::cout << "Введите максимальное число: ";
            std::cin >> max;
            if (min >= max) {
                std::cout << "Некорректный диапазон! Минимальное число должно быть меньше максимального." << std::endl;
                return 0;
            }
            break;
        default:
            std::cout << "Некорректный номер режима." << std::endl;
            return 0;
    }
    
    int randomNumber = rand() % (max - min + 1) + min;
    
    while (userNumber != randomNumber) {
        std::cout << "Введите число от " << min << " до " << max << ": ";
        std::cin >> userNumber;
        attempts++;
        if (userNumber < randomNumber) {
            std::cout << "Ваше число меньше загаданного. Попробуйте еще раз." << std::endl;
        } else if (userNumber > randomNumber) {
            std::cout << "Ваше число больше загаданного. Попробуйте еще раз." << std::endl;
        } else {
            std::cout << "Поздравляем! Вы угадали число! Вы потратили " << attempts << " попыток." << std::endl;
            char playAgain;
            std::cout << "Хотите сыграть еще раз? (y/n): ";
            std::cin >> playAgain;
            if (playAgain == 'n' || playAgain == 'N') {
                playing = false;
            }
        }
    }

    return 0;
}
