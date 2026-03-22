#include <iostream>
using namespace std;

void setPotion(int count, int* p_HPPotion, int* p_MPPotion) {

	*p_HPPotion = count;
	*p_MPPotion = count;
}

void LevelUP(int* Level) {

	++*Level;
}

int main() {

	int status[4];
	string statusname[4] = { "HP", "MP", "공격력", "방어력" };

	for (int i = 0; i < 4; ++i) {
		while (true) {
			cout << "플레이어의 " << statusname[i] << "를 입력하세요." << endl;
			if (i == 0 || i == 1) {
				cout << "플레이어의 " << statusname[i] << "는 50을 초과해야 합니다." << endl;
			}
			if (i == 2 || i == 3) {
				cout << "플레이어의 " << statusname[i] << "은 0을 초과해야 합니다." << endl;
			}
			cout << statusname[i] << " : ";
			cin >> status[i];

			if ((i == 0 || i == 1) && status[i] > 50) {
				break;
			}
			if ((i == 2 || i == 3) && status[i] > 0) {
				break;
			}

			cout << "최소 요구 능력치보다 낮은 값을 입력하셨습니다." << endl;
			cout << "다시 입력하세요." << endl;
		}
	}

	int HPPotion = 0;
	int MPPotion = 0;
	int PlayerNumber;
	int Level = 1;
	int MAXHP = status[0];
	int MAXMP = status[1];

	setPotion(5, &HPPotion, &MPPotion);

	cout << "* 포션이 지급되었습니다." << endl;
	cout << "===========================" << endl;
	cout << "<스탯 관리 시스템>" << endl;
	cout << "1. HP UP" << endl;
	cout << "2. MP UP" << endl;
	cout << "3. 공격력 UP" << endl;
	cout << "4. 방어력 UP" << endl;
	cout << "5. 현재 능력치" << endl;
	cout << "6. Level UP" << endl;
	cout << "0. 나가기" << endl;

	while (true) {

		cout << "번호를 선택해주세요 : ";
		cin >> PlayerNumber;
		cout << endl;

		if (PlayerNumber == 0) {
			break;
		}

		if (PlayerNumber == 1) {
			cout << "플레이어의" << statusname[0] << "를 회복합니다." << endl;
			cout << "플레이어의 이전 " << statusname[0] << " : " << endl;
			status[0] += 20;
			--HPPotion;
			if (status[0] > MAXHP) {
				status[0] = MAXHP;
			}
			cout << "플레이어의 현재 " << statusname[0] << " : " << endl;
		}

		if (PlayerNumber == 2) {
			cout << "플레이어의 " << statusname[1] << "를 회복합니다." << endl;
			cout << "플레이어의 이전 " << statusname[1] << " : " << status[1] << endl;
			status[1] += 20;
			--MPPotion;
			if (status[1] > MAXMP) {
				status[1] = MAXHP;
			}
			cout << "플레이어의 현재" << statusname[1] << " : " << status[1] << endl;
		}

		if (PlayerNumber == 3) {
			cout << "플레이어의 " << statusname[2] << "을 두 배로 올립니다." << endl;
			cout << "플레이어의 이전 " << statusname[2] << " : " << status[2] << endl;
			status[2] = status[2] * 2;
			cout << "플레이어의 현재 " << statusname[2] << " : " << status[2] << endl;
		}

		if (PlayerNumber == 4) {
			cout << "플레이어의 " << statusname[3] << "을 두 배로 올립니다." << endl;
			cout << "플레이어의 이전 " << statusname[3] << " : " << status[3] << endl;
			status[3] = status[3] * 2;
			cout << "플레이어의 현재 " << statusname[3] << " : " << status[3] << endl;
		}

		if (PlayerNumber == 5) {
			for (int i = 0; i < 4; ++i) {
				cout << "플레이어의 " << statusname[i] << " : " << status[i] << endl;
			}
			cout << "플레이어의 남은 HP 포션 : " << HPPotion << endl;
			cout << "플레이어의 남은 MP 포션 " << MPPotion << endl;
		}

		if (PlayerNumber == 6) {
			cout << "* 레벨업! HP/MP 포션이 지급됩니다." << endl;
			cout << "플레이어의 이전 레벨 : " << Level << endl;
			cout << "이전 HP/MP 포션 개수 : " << HPPotion << " 개, " << MPPotion << " 개" << endl;
			++HPPotion;
			++MPPotion;
			LevelUP(&Level);
			cout << "플레이어의 현재 레벨 : " << Level << endl;
			cout << "현재 HP/MP 포션 개수 : " << HPPotion << " 개, " << MPPotion << " 개" << endl;
		}
	}

	cout << "프로그램을 종료합니다.";

	return 0;
}