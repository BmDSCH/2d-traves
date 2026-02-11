#include <SDL3/SDL.h>
#include <SDL3/SDL_render.h>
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
    th.setup(800 / 32, 600 / 32);
   
    SDL_Event e;
    bool running = true;
    while (running)
    {
        while (SDL_PollEvent(&e))
        {
            const bool* key_states = SDL_GetKeyboardState(NULL);
            if (e.type == SDL_EVENT_KEY_DOWN) {
                traves.velX += 1;
            }
            if (e.type == SDL_EVENT_QUIT)
                running = false;
        }

     
        traves.update(0);
       
        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
        SDL_RenderClear(renderer);
       
        SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
        th.render(renderer);
        traves.render(renderer);
        SDL_RenderPresent(renderer);
        //SDL_Delay(16);
    }

    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;

}