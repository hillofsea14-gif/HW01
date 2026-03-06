// Main.cpp

#include <iostream>
using namespace std;

int level = 0;
int* p_level = &level;
int HPPotion = 5;
int MPPotion = 5;
int* p_HPPotion = &HPPotion;
int* p_MPPotion = &MPPotion;




void setPotion(int count, int* p_HPPotion, int* p_MPPotion, int* p_HP, int* p_MP);
void setHP(int* p_HP);
void setMP(int* p_MP);


int main(void)
{
	int stat[4] = { 0, };
	int* p_HP = &stat[0];
	int* p_MP = &stat[1];

	do
	{
		std::cout << "HP를 입력하세요 최소치: 51, 최대치: 200" << endl;
		std::cin >> stat[0];
		std::cout << "MP를 입력하세요 최소치: 51, 최대치: 200" << endl;
		std::cin >> stat[1];

		if (stat[0] <= 50 || stat[1] <= 50 || 200 < stat[0] || 200 < stat[1])
		{
			std::cout << "유효하지 않은 입력입니다. \n다시 입력해주세요." << endl;
		}

	} while (stat[0] <= 50 || stat[1] <= 50 || 200 < stat[0] || 200 < stat[1]);
	std::cout << "현재 HP는 " << stat[0] << ", " << "MP는 " << stat[1] << "입니다." << endl;

	do
	{
		std::cout << "공격력을 입력하세요 최소치: 1, 최대치: 2000" << endl;
		std::cin >> stat[2];
		std::cout << "방어력을 입력하세요 최소치: 1, 최대치: 2000" << endl;
		std::cin >> stat[3];

		if (stat[2] <= 0 || stat[3] <= 0 || 2000 < stat[2] || 2000 < stat[3])
		{
			std::cout << "유효하지 않은 입력입니다. \n다시 입력해주세요." << endl;
		}

	} while (stat[2] <= 0 || stat[3] <= 0 || 2000 < stat[2] || 2000 < stat[3]);
	std::cout << "현재 공격력은 " << stat[2] << ", " << "방어력은 " << stat[3] << "입니다." << endl;

	std::cout << "포션이 지급되었습니다. HP 포션 5개, MP 포션 5개\n" << endl;

	int i = 1;



	do
	{
		std::cout << "원하는 메뉴의 번호를 입력해주세요.\n" << "1.HP UP / 2.MP UP / 3.공격력 UP / 4.방어력 UP / 5.현재 능력치 / 6.Level Up / 0.나가기" << endl;

		std::cin >> i;



		if (0 < i && i <= 6)
		{
			switch (i)
			{
			case 1:
				setPotion(1, p_HPPotion, nullptr, p_HP, nullptr);

				std::cout << "현재 HP: " << stat[0] << endl;
				break;
			case 2:
				setPotion(1, nullptr, p_MPPotion, nullptr, p_MP);

				std::cout << "현재 MP: " << stat[1] << endl;
				break;
			case 3:
				std::cout << "공격력이 2배가 됩니다." << endl;
				if (stat[2] <= 2000)
				{
					stat[2] *= 2;
				}
				else
				{
					std::cout << "공격력이 최대치 입니다." << endl;
				}
				if (stat[2] > 2000)
				{
					stat[2] = 2000;
				}
				std::cout << "현재 공격력: " << stat[2] << endl;
				break;
			case 4:
				std::cout << "방어력이 2배가 됩니다." << endl;
				if (stat[3] <= 2000)
				{
					stat[3] *= 2;
				}
				else
				{
					std::cout << "방어력이 최대치 입니다." << endl;
				}
				if (stat[3] > 2000)
				{
					stat[3] = 2000;
				}
				std::cout << "현재 방어력: " << stat[3] << endl;
				break;
			case 5:
				std::cout << "현재 HP: " << stat[0] << ", " << "현재 MP: " << stat[1] << ", " << "현재 공격력: " << stat[2] << ", " << "현재 방어력: " << stat[3] << endl;
				break;
			case 6:
				if (*p_level < 50)
				{

					std::cout << "Level Up!!" << *p_level << "->" << *p_level + 1 << endl;
					*p_level += 1;
					if (HPPotion <= 20)
					{
						HPPotion += 1;
						std::cout << "HP 포션 +1" << endl;
					}
					else
					{
						std::cout << "HP포션이 가득 찼습니다!" << endl;
					}
					if (MPPotion <= 20)
					{
						MPPotion += 1;
						std::cout << "MP 포션 +1" << endl;
					}
					else
					{
						std::cout << "MP포션이 가득 찼습니다!" << endl;
					}
					std::cout << " 현재 HP포션수: " << HPPotion << "   " << "현재 MP포션수: " << MPPotion << endl;
				}
				else
				{
					std::cout << "최고 레벨입니다." << endl;
				}
				break;
			}
		}
		else if (i != 0)
		{
			std::cout << "유효하지 않은 입력입니다.\n다시 입력해주세요." << endl;
		}
		else
		{
			break;
		}

	} while (i != 0);
	std::cout << "종료." << endl;


	return 0;
}






void setPotion(int count, int* inp_HPPotion, int* inp_MPPotion, int* p_HP, int* p_MP)
{
	if (inp_HPPotion != nullptr)
	{
		if (HPPotion > 0)
		{
			*inp_HPPotion -= count;
			setHP(p_HP);
			if (*p_HP > 200)
			{
				*p_HP = 200;
			}
			std::cout << "HP포션 -1, HP + 20\n남은 HP포션 수: " << HPPotion << "\n현재 HP: " << *p_HP << endl;
		}
		else
		{
			std::cout << "HP포션이 부족합니다." << endl;
		}
	}
	else if (inp_MPPotion != nullptr)
	{
		if (MPPotion > 0)
		{
			*inp_MPPotion -= count;
			setHP(p_MP);
			if (*p_MP > 200)
			{
				*p_MP = 200;
			}
			std::cout << "MP포션 -1, MP + 20\n남은 MP포션 수: " << MPPotion << "\n현재 MP: " << *p_MP << endl;
		}
		else
		{
			std::cout << "MP포션이 부족합니다." << endl;
		}
	}
	else
	{
	}
	return;
}



void setHP(int* p_HP)
{
	if (*p_HP <= 200)
	{
		*p_HP += 20;
	}
	else
	{
		std::cout << "HP가 최대치 입니다." << endl;
	}

	return;
}

void setMP(int* p_MP)
{
	if (*p_MP <= 200)
	{
		*p_MP += 20;
	}
	else
	{
		std::cout << "MP가 최대치 입니다." << endl;
	}

	return;
}