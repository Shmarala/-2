#include <iostream>
#include <Windows.h>
/*
double Plus(double a, double b)
{
	std::cout << "\nСумма ваших чисел: " << a + b << "\n";
	return  a + b;
}
double Minus(double a, double b)
{
	std::cout << "\nРазность ваших чисел: " << a - b << "\n";
	return a - b;
}
double Umno(double a, double b)
{
	std::cout << "\nСумма ваших чисел: " << a * b << "\n";
	return a * b;
}
double Delenie(double a, double b)
{
	std::cout << "\nСумма ваших чисел: " << a / b << "\n";
	return a / b;
}
*/
/*
void SetArray1(double array[], int size, int randSize)
{
	for (int i = 0; i < size; i++)
	{
		array[i] = rand() % randSize;
	}
	return;
}
void SetArray2(double array[], int size, int randSize)
{
	for (int i = 0; i < size; i++)
	{
		array[i] = rand() % randSize;
	}
	return;
}
void Printarr(double array[], int size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << array[i] << " ";
	}
	return;
}
void Printarr2(double array[], int size)
{
	std::cout << "\n";
	for (int i = 0; i < size; i++)
	{
		std::cout << array[i] << " ";
	}
	return;
}
void Zamena(double array[], double array2[])
{
	for (int i = 0; i < 6; i++)
	{
		int temp = array[i];
		array[i] = array2[i];
		array2[i] = temp;
	}
	return;
}
*/
/*
void Setarr(int arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = rand() % 100;
	}
	return;
}
void Setarr(bool arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = rand() % 2;
	}
	return;
}
void Setarr(char arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = 'A' + rand() % 66 + 100;
	}
	return;
}
void Printarr(int arr[], int size)
{
	
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << "\n";
	return;
}
void Printarr(bool arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	}
	std::cout << "\n";
	return;
	
}
void Printarr(char arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";;
	}
	std::cout << "\n";
	return;
	
}
*/
template<typename Type>
Type Sum(Type a, Type b)
{
	return a + b;
}
/*
int Fak(int N)
{
	if (N < 0)
	{
		return 0;
	}
	if (N == 0)
	{
		return 1;
	}
	else
	{
		return N * Fak(N - 1);
	}
}
int Printfrukt(double array[], int i = 0)
{
	system("cls");
	int choose = 0;
	std::cout << "\nСписок фруктовых соков: \n";
	std::cout << "1 Яблочный 1л: " << array[i] << " рублей";
	i++;
	std::cout << "\n2 Апельсиновый 1л: " << array[i] << " рублей";
	i++;
	std::cout << "\n3 Абрикосовый 1л: " << array[i] << " рублей";
	i++;
	std::cout << "\n4 Грушевый 1л: " << array[i] << " рублей";
	std::cout << "\n0 Назад\n";
	std::cin >> choose;
	return choose;
}
int Printovosh(double array[], int i = 0)
{
	system("cls");
	int choose = 0;
	std::cout << "\nСписок овощных соков: \n";
	std::cout << "1 Томатный 1л: " << array[i] << " рублей";
	i++;
	std::cout << "\n2 Луковый 1л: " << array[i] << " рублей";
	i++;
	std::cout << "\n3 Огуречный 1л: " << array[i] << " рублей";
	std::cout << "\n0 Назад\n";
	std::cin >> choose;
	return choose;
}
int Printchai(double array[], int i = 0)
{
	system("cls");
	int choose = 0;
	std::cout << "\nСписок чаёв: \n";
	std::cout << "1 Чесночный 1л: " << array[i] << " рублей";
	i++;
	std::cout << "\n2 Петрушевый 1л: " << array[i] << " рублей";
	std::cout << "\n0 Назад\n";
	std::cin >> choose;
	return choose;
}
int Choose()
{
	int choose1 = 0;
	system("cls");
	std::cout << "Welcome в Соки Тимофея\n";
	std::cout << "Скидка 13% при покупке от 600 рублей\n";
	std::cout << "Что хотите приобрести?\n 1. Фруктовые соки\n 2. Овощные соки\n 3. Чаи\n";
	std::cin >> choose1;
	return choose1;
}
int Litrov()
{
	int choosel = 0;
	system("cls");
	std::cout << "\nСколко литров вы хотите купить? ";
	std::cin >> choosel;
	return choosel;
}
void Again()
{
	system("cls");
	std::cout << "Попробуйте снова\n";
	system("pause");
	return;
}
void niam()
{
	double totalsum = 0;
	while (true)
	{
		double fru[4]{ 130.99, 149.99, 170, 200.99 }, ovosh[3]{ 190.99, 99.99, 140 }, chai[2]{ 30, 40 };
		int choose = 0, choosel = 0, i =0, choosefru =0, chooseovosh = 0, choosechai = 0;
		
		while (true)
		{
			choose = Choose();
			int litraj = 0;
			if (choose == 1)
			{
				choosefru = Printfrukt(fru);
				if (choosefru == i+1)
				{
					litraj = Litrov();
					if (litraj < 0)
					{
						break;
					}
					else
					{
						totalsum += fru[i] * litraj;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
						}
					}

				}
				else if (choosefru == i+ 2)
				{
					litraj = Litrov();
					if (litraj < 0)
					{
						break;
					}
					else
					{
						totalsum += fru[i + 1] * litraj;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
						}
					}
				}
				else if (choosefru == 3)
				{
					litraj = Litrov();
					if (litraj < 0)
					{
						break;
					}
					else
					{
						totalsum += fru[i + 2] * litraj;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
						}
					}
				}
				else if (choosefru == 4)
				{
					litraj = Litrov();
					if (litraj < 0)
					{
						break;
					}
					else
					{
						totalsum += fru[i + 3] * litraj;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
						}
					}
				}
				else if (choosefru == 0)
				{
					break;
				}
				else
				{
					break;
				}
				break;
			}
			else if (choose == 2)
			{
				chooseovosh =Printovosh(ovosh);
				if (chooseovosh == i + 1)
				{
					litraj = Litrov();
					if (litraj < 0)
					{
						break;
					}
					else
					{
						totalsum += ovosh[i] * litraj;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
						}
					}

				}
				else if (chooseovosh == i + 2)
				{
					int b =0, a = 0;
					litraj = Litrov();
					if (litraj < 0)
					{
						break;
					}
					else if (litraj >= 3)
					{
						a = litraj;
						for (b = 0; litraj >= 3; b++)
						{
							litraj -= 3;
						}
						litraj = a + b;
						totalsum += ovosh[i + 1] * litraj;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
							std::cout << "\n Вам дали " << b << " литров в подарок";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
							std::cout << "\n Вам дали " << b << " литров в подарок";
						}
					}
					else
					{
						totalsum += ovosh[i + 1] * litraj;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
						}
					}
				}
				else if (chooseovosh == 3)
				{
					litraj = Litrov();
					if (litraj < 0)
					{
						break;
					}
					else
					{
						totalsum += ovosh[i + 2] * litraj;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
						}
					}
				}
				else if (chooseovosh == 0)
				{
					break;
				}
				else
				{
					break;
				}
				break;
			}
			else if (choose == 3)
			{
				choosechai = Printchai(chai);
				if (choosechai == i + 1)
				{
					litraj = Litrov();
					if (litraj < 0)
					{
						break;
					}
					else
					{
						totalsum += chai[i] * litraj;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
						}
					}

				}
				else if (choosechai == i + 2)
				{
					litraj = Litrov();
					if (litraj < 0)
					{
						break;
					}
					else if (litraj >= 3)
					{
						totalsum += (chai[i + 1] * litraj) * 0.95;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
						}
					}
					else
					{
						totalsum += chai[i] * litraj;
						if (totalsum >= 600)
						{
							std::cout << "\nС вас " << totalsum * 0.87 << " рублей\n";
						}
						else
						{
							std::cout << "\nС вас " << totalsum << " рублей\n";
						}
					}
				}
				else if (choosechai == 0)
				{
					break;
				}
				else
				{
					break;
				}
				break;
				break;
			}
			else
			{
				Again();
				break;
			}
		}
		std::cout << "\n";
		system("pause");
		system("cls");
		std::cout << "\nХотите выйти? \n1 da \n2 net ";
		std::cin >> choose;
		if (choose == 1)
		{
			break;
		}
		else if (choose == 2)
		{

			continue;
		}
		else
		{
			break;
		}
	}
}
*/
void MakeMore(double *arr)
{
	for (int i = 0; i < 5; i++)
	{
		std::cout << *(arr + i) << " ";
	}
}
void MakeMore2(int &num)
{
	num += 2;
}
void MySwap(int &a, int &b)
{
	int c = a;
	a = b;
	b = c;
}
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL));
	/*
	int c = 8;
	int i = 1;
	int g = 0;
	char star = '*';


	while (i <= c)
	{
		g = 1;
		while (g <= c - i)
		{
			std::cout << " ";
			g++;
		}
		g = 1;
		while (g <= 2 * i - 1)
		{
			std::cout << "*";
			g++;
		}
		std::cout << "\n";
		i++;
	}

	*/
	/*
	const int size = 10;
	int a =0;
	double mas[size];
	for (int i = 0; i < 10; i++)
	{
		std::cout << "Введите число: ";
		std::cin >> a;
		mas[i] = a;
		std::cout << "\n Число: " << mas[i] << "\n";
	}
	std::cout << mas[1];
	*/
	/*
	double rub = 0, dolr = 83.66, euro = 98.23, youa = 11.73, FaritImba = 37, yen = 0.56;
	int choose = 0, besko = 0, ret =0;
	double resus = 0;
	do
	{
		std::cout << "Внимание! Банк берёт 5%\n";
		std::cout << "Введите кол-во рублей которое вы хотите обменять: ";
		std::cin >> rub;
		if (rub < 0) {
			std::cout << "\nВы бедность\n";
			std::cout << "\n Хотите попробовать снова? ";
			std::cout << "\n 1 да\n" << "2 нет\n";
			std::cin >> ret;
			if (ret == 1)
			{
				besko = 1;
			}
			else if (ret == 2)
			{
				std::cout << "\nПрограмма была завершена\n";
				besko = 0;
			}
			else
			{
				std::cout << "\nПросто начнём сначала\n";
				besko = 1;
			}
		}
		else
		{
			resus = rub * 0.95;
			std::cout << "\nВот все курсы валюты на которые вы можете обменять: ";
			std::cout << "\n1 Курс доллар: " << dolr << " рублей";
			std::cout << "\n2 Курс евро: " << euro << " рублей";
			std::cout << "\n3 Курс юаня: " << youa << " рублей";
			std::cout << "\n4 Курс йены: " << yen << " рублей";
			std::cout << "\n5 Курс Фарита: " << FaritImba << " рублей\n";
			std::cin >> choose;
			if (choose == 1)
			{
				std::cout << "\nВы сможете купить: " << resus / dolr << " Долларов";
				std::cout << "\n Хотите попробовать снова? ";
				std::cout << "\n 1 да\n" << "2 нет\n";
				std::cin >> ret;
				if (ret == 1)
				{
					besko = 1;
				}
				else if (ret == 2)
				{
					std::cout << "\nПрограмма была завершена\n";
					besko = 0;
				}
				else
				{
					std::cout << "\nПросто начнём сначала\n";
					besko = 1;
				}
			}
			else if (choose == 2)
			{
				std::cout << "\nВы сможете купить: " << resus / euro << " Евро";
				std::cout << "\n Хотите попробовать снова? ";
				std::cout << "\n 1 да\n" << "2 нет\n";
				std::cin >> ret;
				if (ret == 1)
				{
					besko = 1;
				}
				else if (ret == 2)
				{
					std::cout << "\nПрограмма была завершена\n";
					besko = 0;

				}
				else
				{
					std::cout << "\nПросто начнём сначала\n";
					besko = 1;
				}
			}
			else if (choose == 3)
			{
				std::cout << "\nВы сможете купить: " << resus / youa << " Юаней";
				std::cout << "\n Хотите попробовать снова? ";
				std::cout << "\n 1 да\n" << "2 нет\n";
				std::cin >> ret;
				if (ret == 1)
				{
					besko = 1;
				}
				else if (ret == 2)
				{
					std::cout << "\nПрограмма была завершена\n";
					besko = 0;
				}
				else
				{
					std::cout << "\nПросто начнём сначала\n";
					besko = 1;
				}
			}
			else if (choose == 4)
			{
				std::cout << "\nВы сможете купить: " << resus / yen << " Йен";
				std::cout << "\n Хотите попробовать снова? ";
				std::cout << "\n 1 да\n" << "2 нет\n";
				std::cin >> ret;
				if (ret == 1)
				{
					besko = 1;
				}
				else if (ret == 2)
				{
					std::cout << "\nПрограмма была завершена\n";
					besko = 0;
				}
				else
				{
					std::cout << "\nПросто начнём сначала\n";
					besko = 1;
				}
			}
			else if (choose == 5)
			{
				std::cout << "\nВы сможете купить: " << resus / FaritImba << " Фаритов";
				std::cout << "\n Хотите попробовать снова? ";
				std::cout << "\n 1 да\n" << "2 нет\n";
				std::cin >> ret;
				if (ret == 1)
				{
					besko = 1;
				}
				else if (ret == 2)
				{
					std::cout << "\nПрограмма была завершена\n";
					besko = 0;
				}
				else
				{
					std::cout << "\nПросто начнём сначала\n";
					besko = 1;
				}
			}
			else {
				std::cout << "\n Вы ввели неправильный вариант ответа\n Хотите попробовать снова? ";
				std::cout << "\n 1 да\n" << "2 нет\n";
				std::cin >> ret;
				if (ret == 1)
				{
					besko = 1;
				}
				else if (ret == 2)
				{
					std::cout << "\nПрограмма была завершена\n";
					besko = 0;
				}
				else
				{
					std::cout << "\nСлишком неправильно\n";
					std::cout << "Просто начнём сначала\n";
					besko = 1;
				}
			}
		}
	} while (besko == 1);
	*/
	/*
	int rund = 0;
	int masiv[7];
	int res1 = 0, res2 =0;
	for (int i = 0; i < 7; i++)
	{
		rund = rand() % 19 - 10;
		masiv[i] = rund;
	}
	for (int i = 0; i < 7; i++)
	{
		if (masiv[i] >= 0)
		{
			std::cout << masiv[i] << " ";
			res1 += masiv[i];

		}
	}
	std::cout << "\n";
	for (int i = 0; i < 7; i++)
	{
		if (masiv[i] <= 0)
		{
			std::cout << masiv[i] << " ";
			res2 += masiv[i];

		}
	}
	std::cout << "\nСумма полож: " << res1;
	std::cout << "\nСумма Отрицательных: " << res2;
	*/
	/*
	const int row = 3, col = 4;
	int r = 0, res = 0, res2 = 0, resall = 0;
	int arr[row][col]{};
	for (int i = 0; i < row; i++)
	{
		res = 0;
		for (int j = 0; j < col; j++)
		{
			r = rand() % 10;
			arr[i][j] = r;
			res += arr[i][j];
			std::cout << arr[i][j] << " ";
		}
		std::cout << "| " << res;;
		std::cout << "\n";
	}
	for (int i = 0; i < 10; i++)
	{
		std::cout << "-";
	}
	std::cout << "\n";
	for (int j = 0; j < col; j++)
	{
		res2 = 0;
		for (int i = 0; i < row; i++)
		{
			res2 += arr[i][j];
		}
		std::cout << res2 << " ";
	}
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < col; j++)
		{
			resall += arr[i][j];
		}
	}
	std::cout << "|" << resall;
	*/
	/*
	double result = 0, a=0, b=0;
	char choose = 'e';
	std::cout << "Калькулятор\n" << "Введите первое число: ";
	std::cin >> a;
	std::cout << "\nВведите второе  число: ";
	std::cin >> b;
	std::cout << "\nВыберите действие: \n+ \n- \n* \n/";
	std::cin >> choose;
	if (choose == '+')
	{
		Plus(a, b);
	}
	else if (choose == '-')
	{
		Minus(a, b);
	}
	else if (choose == '*')
	{
		Umno(a, b);
	}
	else if (choose == '/')
	{
		Delenie(a, b);
	}
	else
	{
		std::cout << "\nНеправильный ввод!";
	}
	*/
	/*
	double a = 0;
	const int sizemas = 6;
	double arr1[sizemas], arr2[sizemas];
	SetArray1(arr1, sizemas, 10);
	SetArray2(arr2, sizemas, 10);
	Printarr(arr1, 6);
	Printarr2(arr2, 6);
	Zamena(arr1, arr2);
	std::cout << "\n";
	Printarr(arr1, 6);
	Printarr2(arr2, 6);
	*/
	/*
	const int size = 4;
	int arr1[size];
	char arr2[size];
	bool arr3[size];
	Setarr(arr3, size);
	Setarr(arr2, size);
	Setarr(arr1, size);
	Printarr(arr3, size);
	Printarr(arr2, size);
	Printarr(arr1, size);
	*/
	/*
	niam();
	*/
	
	int a = 10, b = 20;
	std::cout << a << " " << b << "\n";
	MySwap(a, b);
	std::cout << a << " " << b << "\n";





	return 0;
	
}