#pragma once
#include <SDL3/SDL.h>
#include <SDL3/SDL_render.h>
#include <vector>
class player
{
public:
	float PI = 3.14f;
	float posX = 800/2;
	float posY = 200/2;
	float velX = 0;
	float velY;
	float speed = 5;
	float rad = 10;
	float gravity = 1;
	void update(float dt);
	void render(SDL_Renderer* renderer);
	void DrawCircle(SDL_Renderer* renderer, float cx, float cy, float radius, int segments); 
};

