#include <iostream>
using namespace std;

/*int main() {
	setlocale(LC_ALL, "ru");
	int bgColor, textColor;

	cout << "Выберете цвет шрифта: " << endl;
	cout << "1 - красный цвет шрифта" << endl;
	cout << "2 - желтый цвет шрифта" << endl;
	cout << "3 - зеленый цвет шрифта" << endl;
	cout << "4 - оранжевый цвет шрифта" << endl;
	cin >> textColor;

	cout << "Выберете фон: " << endl;
	cout << "1 - черный фон" << endl;
	cout << "2 - фиолетовый фон" << endl;
	cout << "3 - синий фон " << endl;
	cout << "4 - розовый фон" << endl;
	cin >> bgColor;

	cout << endl << "ты выбрал: " << endl;

	switch (textColor) {
	case 1:
		cout << "красный шрифт" << endl;
		break;
	case 2:
		cout << "желтый шрифт" << endl;
		break;
	case 3:
		cout << "зеленый шрифт" << endl;
		break;
	case 4:
		cout << "оранжевый шрифт" << endl;
		break;
	default:
		cout << "неверный выбор" << endl;
		break;
	}

	switch (bgColor) {
	case 1:
		cout << "черный фон" << endl;
		break;
	case 2:
		cout << "фиолетовый фон" << endl;
		break;
	case 3:
		cout << "синий фон" << endl;
		break;
	case 4:
		cout << "розовый фон" << endl;
		break;
	default:
		cout << "неверный выбор" << endl;
		break;
	}

	return 0;
}*/

int main() {
	setlocale(LC_ALL, "ru");
	double number;
	int stepen;

	cout << "Введите число: " << endl;
	cin >> number;

	cout << "Введите степень от 0 до 7: " << endl;
	cin >> stepen;

	double otvet = 1;

	switch (stepen) {
	case 0:
		otvet = 1;
		break;
	case 1:
		otvet = number;
		break;
	case 2:
		otvet = number * number;
		break;
	case 3:
		otvet = number * number * number;
		break;
	case 4:
		otvet = number * number * number * number;
		break;
	case 5:
		otvet = number * number * number * number * number;
		break;
	case 6:
		otvet = number * number * number * number * number * number;
		break;
	case 7:
		otvet = number * number * number * number * number * number * number;
		break;
	default:
		cout << "неверный выбор" << endl;
		break;
	}
	cout << number << " в степени " << stepen << " равно " << otvet << endl;

	return 0;
}
