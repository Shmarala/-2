#include <iostream>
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

int main()
{
	setlocale(LC_ALL, "ru");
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
	
	
	return 0;
	
}