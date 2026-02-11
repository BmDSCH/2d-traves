#include "player.h"

void player::update(float dt) {
	if (velX > speed) velX = 5;
	posX += velX;

	if (posY <= 544 - rad) {
		velY = gravity;
		posY = posY + velY;
	}
	else {
		velY = 0;
	}
}

struct points {
	float x, y;
	float x1, y1;
};



void player::render(SDL_Renderer* renderer) {
	DrawCircle(renderer, posX, posY, rad, 1000);
	//velX = 0;
}

void player::DrawCircle(SDL_Renderer* renderer, float cx, float cy, float radius, int segments)
{
	std::vector < points > Circle;
	for (int i = 0; i < segments; i++) {
		points p;
		float x = cx + cosf(i) * (radius);
		float y = cy + sinf(i) * (radius ) ;
	
		
		
		p.x = x;
		p.y = y;
		

		Circle.push_back(
			p
		);
	}
	
	for (int i = 0; i < Circle.size(); i++) {
		float x = Circle.at(i).x;
		float y = Circle.at(i).y;
		float x1 = 0;
		float y1 = 0;

		SDL_RenderLine(renderer, x, y, x, y);
		SDL_SetRenderDrawColor(renderer, 0, 255, 0, 255);
		//SDL_RenderLine(renderer, x, y, x1, y1);
	}



}