// Tyuiu.EfanovKP.Sprint0.Task4.V0.Lib.cpp : Определяет функции для статической библиотеки.
//

#include "pch.h"
#include "framework.h"
#include "../../Tyuiu.EfanovKP.Sprint0/Tyuiu.Cours.cpp/Tyuiu.Cours.cpp.cpp"

// TODO: Это пример библиотечной функции.
class Service2 :public ISprint0Task4
{
public:
	virtual int Calculate(int a, int b, int c, int d) override
	{
		return (a / b * c) / d;
	};
};