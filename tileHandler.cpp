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
	for (int i = 0;   i < tiles.size(); i++) {
		Tile ct = tiles.at(i);
		int posX = ct.posX;
		int posY = ct.posY;
		float origX = posX, origY = posY, size = ct.size;
		float x1 = origX, y1 = origY;
		float x2 = origX, y2 = origY;


		SDL_RenderLine(renderer, x1, y1, x2 + size, y2);
		SDL_RenderLine(renderer, x2 + size, y2 - size, x1, y1 - size);
		SDL_RenderLine(renderer, x1, y1 - size, x2, y2);
		SDL_RenderLine(renderer, x2 + size, y2, x1 + size, y1 - size);
	}
}
