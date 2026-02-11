#pragma once
#include "Tile.h"
#include <vector>

class tileHandler
{
public:
	std::vector <Tile> tiles;

	void setup(int width, int height);
	void render(SDL_Renderer* renderer);
};

