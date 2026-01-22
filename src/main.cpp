#include <iostream>
#include <string>
#include <windows.h>

int main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	std::string name = "Sunbeam";
	int hp = 100;
	int damage = 3;
	int lvl = 1;
	int exp = 0;
	bool isAlive = true;
	int money = 0;

	std::cout << "=== ПРОФИЛЬ ===\n" << std::endl;
	std::cout << "Имя: " << name << std::endl;
	std::cout << "Здоровье: " << damage << std::endl;
	std::cout << "Уровень: " << lvl << std::endl;
	std::cout << "Опыт: " << exp << std::endl;
	std::cout << "Деньги: " << money << std::endl;

	std::cout << "\nНажмите Enter, чтобы продолжить..." << std::endl;
	std::cin.get();

	return 0;
}