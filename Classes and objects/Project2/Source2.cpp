#include <iostream>
#include <string>

class Counter {
private:
    int value;

public:
    
    Counter() : value(1) {}

    Counter(int initial_value) : value(initial_value) {}

    void increment() {
        value++;
    }

    void decrement() {
        value--;
    }

    int get_value() const {
        return value;
    }
};

int main() {
    setlocale(LC_ALL, "russian");
    Counter* counter = nullptr;
    std::string answer;

    std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
    std::cin >> answer;

    if (answer == "да") {
        int initial_value;
        std::cout << "Введите начальное значение счётчика: ";
        std::cin >> initial_value;
        counter = new Counter(initial_value);
    }
    else {
        counter = new Counter();
    }

    char command;
    while (true) {
        std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
        std::cin >> command;

        switch (command) {
        case '+':
            counter->increment();
            break;
        case '-':
            counter->decrement();
            break;
        case '=':
            std::cout << counter->get_value() << std::endl;
            break;
        case 'x':
            std::cout << "До свидания!" << std::endl;
            delete counter;
            return 0;
        default:
            std::cout << "Неверная команда!" << std::endl;
        }
    }
}