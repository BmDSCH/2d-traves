#pragma once
#include "Tile.h"
#include <vector>
#include "TextureHandler.h"
class tileHandler
{
public:
	std::vector <Tile> tiles;
	TextureHandler textureHandler;
	void setup(int width, int height);
	void render(SDL_Renderer* renderer);
};

