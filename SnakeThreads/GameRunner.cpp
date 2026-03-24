#include "GameRunner.h"
#include <iostream>
#include <windows.h>

using namespace std;

void GameRunner::DrawBoard()
{
	COORD coord = { 0, 0 };
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
	
	for (int x = -1; x < 20; x++) {
		for (int y = -1; y < 20; y++) {
			if (x == player.X && y == player.Y) {
				std::cout << "O";
			}
			else if (x == -1 || x == 19 || y == -1 || y == 19) {
				std::cout << "#";
			}
			else {
				std::cout << " ";
			}
		}
		std::cout << endl;
	}
}

GameRunner::GameRunner()
{
	playerDirection = Direction::RIGHT;
	player = { 10, 0 };

	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_CURSOR_INFO cursorInfo;
	GetConsoleCursorInfo(hConsole, &cursorInfo);
	cursorInfo.bVisible = FALSE;
	SetConsoleCursorInfo(hConsole, &cursorInfo);
}

void GameRunner::Tick()
{
	

	DrawBoard();
}


void GameRunner::SetDirection(Direction d)
{
	playerDirection = d;
}
