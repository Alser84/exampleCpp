# Используем официальный образ gcc с поддержкой сборки C++
FROM gcc:latest

# Создаём рабочую директорию
WORKDIR /app

# Копируем исходный код в контейнер
COPY main.cpp .

# Собираем приложение
RUN g++ -std=c++23 main.cpp -o time_printer

# Указываем команду запуска
CMD ["./time_printer"]