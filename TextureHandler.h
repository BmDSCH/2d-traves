#pragma once
#include <iostream>
#include <SDL3/SDL.h>
#include <SDL3/SDL_render.h>
#include <SDL3_image/SDL_image.h>
class TextureHandler {
public :
    SDL_Texture* LoadTexture(SDL_Renderer* renderer, const char* path)
    {
       

       SDL_Surface* surface = IMG_Load(path);
        if (!surface) {
            SDL_Log("IMG_Load failed: %s", SDL_GetError());
            
            return nullptr;
        }

        SDL_Texture* texture = SDL_CreateTextureFromSurface(renderer, surface);
        SDL_DestroySurface(surface);
        return texture;
    }

};