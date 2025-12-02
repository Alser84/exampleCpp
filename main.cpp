#include <iostream>
#include <chrono>
#include <thread>
#include <ctime>

int main() {
    while (true) {
        // Получение текущего времени
        std::time_t now = std::time(nullptr);
        // Преобразование его в читаемый формат
        std::cout << std::ctime(&now);
        std::cout.flush(); // Обеспечить вывод сразу
        // Пауза 5 секунд
        std::this_thread::sleep_for(std::chrono::seconds(5));
    }
    return 0;
}