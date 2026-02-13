#pragma once
#include <SDL3/SDL.h>
#include <SDL3/SDL_render.h>
#include <vector>
#include "Vec3.h"
class player
{
public:
	float PI = 3.14f;
	Vec3 position;
	Vec3 velocity;
	float speed = 50;
	float rad = 10;
	void update(float dt);
	void render(SDL_Renderer* renderer);
	void DrawCircle(SDL_Renderer* renderer, float cx, float cy, float radius, int segments); 
};

