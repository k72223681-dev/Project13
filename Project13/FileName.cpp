#include <iostream>
using namespace std;

class Elevator
{
	int topFloor;
	int groundFloor;
	bool OnOff;
	bool works;
	int position;
public:
	Elevator(int ground, int top);
	void onOff(); // вкл выкл
	void setPosition(int); // установка этажа
	int GetPosition();
	void Call();
	void Print() const; // константный метод
};

Elevator::Elevator(int ground, int top)
{
	groundFloor = ground;
	topFloor = top;
	OnOff = false; // выкл
	works = false; // не работает
	position = 0;
}

void Elevator::onOff()
{
	OnOff = !OnOff;
}

void Elevator::setPosition(int position)
{
	this->position = position;
}

int Elevator::GetPosition()
{
	return position;
}

void Elevator::Call()
{
	if (!OnOff)
	{
		cout << "Лифт выключен, включите его!\n";
		return;
	}
	works = true;
	cout << "Введите этаж от " << groundFloor << " до " << topFloor << endl;
	cin >> position;
	cout << "Текущая позиция = " << position << endl;
	works = false;
}

void Elevator::Print() const
{
	cout << "Информация о лифте:" << endl;
	cout << "Нижний этаж: " << groundFloor << endl;
	cout << "Верхний этаж: " << topFloor << endl;
	cout << "Текущая позиция: " << position << endl;
	cout << "Питание: " << (OnOff ? "включено" : "выключено") << endl;
	cout << "Работает: " << (works ? "да" : "нет") << endl;
}

int main()
{
	setlocale(0, "ru");
	Elevator el(1, 10);
	el.onOff();
	el.Call();
	el.Print();
}