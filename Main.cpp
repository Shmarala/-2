#include <iostream>

int main()
{
	setlocale(LC_ALL, "ru");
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
	
	
		
	
	
	
	
	
	return 0;
	
}