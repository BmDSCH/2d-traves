#include <SDL3/SDL.h>
#include <SDL3/SDL_render.h>
#include <SDL3_image/SDL_image.h>
#include "player.h"
#include "tileHandler.h"
#include <iostream>

int main(int argc, char* argv[])
{
    
    int screenW = 800;
    int screenH = 600;
    if (!SDL_Init(SDL_INIT_VIDEO))
    {
        SDL_Log("SDL_Init failed: %s", SDL_GetError());
        return -1;
    }

    SDL_Window* window = SDL_CreateWindow(
        "SDL3 Test",
        screenW, screenH,
        SDL_WINDOW_RESIZABLE
    );

    if (!window)
    {
        SDL_Log("Window creation failed: %s", SDL_GetError());
        SDL_Quit();
        return -1;
    }
    

    SDL_Renderer* renderer = SDL_CreateRenderer(window, NULL);

    tileHandler th;
    player traves;


    Uint64 now = SDL_GetPerformanceCounter();
    Uint64 last = 0;
    double deltaTime = 0;

    th.setup(2000 / 32, 1000 / 32);
    
    SDL_Event e;
    bool running = true;
    while (running)
    {
        //SDL_Log("CWD: %s", SDL_GetBasePath());
        last = now;
        now = SDL_GetPerformanceCounter();
        deltaTime = (double)((now - last) * 1000 / (double)SDL_GetPerformanceFrequency());
        deltaTime /= 1000.0;


        while (SDL_PollEvent(&e))
        {
            const bool* keys = SDL_GetKeyboardState(NULL);
            traves.velocity.set(0,0);
            if (keys[SDL_SCANCODE_W]) {
                SDL_Log("Move Up");
                traves.velocity.setY(-traves.speed);
            }

            if (keys[SDL_SCANCODE_S]) {
                SDL_Log("Move Down");
                traves.velocity.setY(traves.speed);
            }

            if (keys[SDL_SCANCODE_A]) {
                SDL_Log("Move Left");
                traves.velocity.setX(-traves.speed);
            }

            if (keys[SDL_SCANCODE_D]) {
                SDL_Log("Move Right");
                traves.velocity.setX(traves.speed);
            }
            if (e.type == SDL_EVENT_QUIT)
                running = false;
        }

     
        traves.update(deltaTime);
       
        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
        SDL_RenderClear(renderer);
       
        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        th.render(renderer);
        traves.render(renderer);
        SDL_RenderPresent(renderer);
        SDL_Delay(16);
    }

    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;

}