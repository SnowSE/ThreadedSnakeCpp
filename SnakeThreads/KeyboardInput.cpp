#include "KeyboardInput.h"
#include <conio.h>
#include "Direction.h"

KeyboardInput::KeyboardInput(GameRunner* g)
{
	game = g;
}

void KeyboardInput::CheckInput()
{
	if (_kbhit())
	{
		int ch = _getch();
		if (ch == 0 || ch == 224) // Arrow key prefix
		{
			ch = _getch();
			switch (ch)
			{
			case 72: game->SetDirection(Direction::UP); break; // Up
			case 80: game->SetDirection(Direction::DOWN); break; // Down
			case 75: game->SetDirection(Direction::LEFT); break; // Left
			case 77: game->SetDirection(Direction::RIGHT); break; // Right
			}			 
		}
		else
		{
			switch (ch)
			{
			case 'w': case 'W': game->SetDirection(Direction::UP); break;
			case 's': case 'S': game->SetDirection(Direction::DOWN); break;
			case 'a': case 'A': game->SetDirection(Direction::LEFT); break;
			case 'd': case 'D': game->SetDirection(Direction::RIGHT); break;
			}
		}
	}
}
