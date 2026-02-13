#include "tileHandler.h"
#include <SDL3/SDL.h>
void tileHandler::setup(int width, int height) {

	
	for (int x = 0; x < width; x++) {
		for (int y = 0; y < height; y++) {
			Tile tile;
			tile.posX = x * tile.size;
			tile.posY = y * tile.size;
			tiles.push_back(tile);
		}
	}

}

void tileHandler::render(SDL_Renderer* renderer) {

	SDL_Texture* ground = textureHandler.LoadTexture(renderer, "Texture/grass2.png");
	SDL_SetTextureScaleMode(ground, SDL_SCALEMODE_NEAREST);
	for (int i = 0;   i < tiles.size(); i++) {
		Tile ct = tiles.at(i);
		int posX = ct.posX;
		int posY = ct.posY;
		int size = ct.size;
		SDL_FRect dst = { posX, posY, size+ 8, size + 8 };

		SDL_RenderTexture(renderer, ground, nullptr, &dst);

	}
	SDL_DestroyTexture(ground);
}
