#include "vk_engine.hpp"

#include <SDL.h>
#include <SDL_vulkan.h>

#include <vk_initializers.hpp>
#include <vk_types.hpp>

#include <chrono>
#include <thread>

struct engine engine = {
    .is_initialized = false,
    .frame_number = 0,
    .stop_rendering = false,
    .window_extent = {800, 450},
    .window = nullptr
};

constexpr bool bUseValidationLayers = false;

void init_engine()
{

    // We initialize SDL and create a window with it.
    SDL_Init(SDL_INIT_VIDEO);

    SDL_WindowFlags window_flags = (SDL_WindowFlags)(SDL_WINDOW_VULKAN);

    engine.window = SDL_CreateWindow(
        "Vulkan Engine",
        SDL_WINDOWPOS_UNDEFINED,
        SDL_WINDOWPOS_UNDEFINED,
        engine.window_extent.width,
        engine.window_extent.height,
        window_flags);

    // everything went fine
    engine.is_initialized = true;
}

void cleanup_engine()
{
    if (engine.is_initialized) {

        SDL_DestroyWindow(engine.window);
    }
}

void run_engine()
{
    SDL_Event e;
    bool quit = false;

    // main loop
    while (!quit) {
        // Handle events on queue
        while (SDL_PollEvent(&e) != 0) {
            // close the window when user alt-f4s or clicks the X button
            if (e.type == SDL_QUIT)
                quit = true;

            if (e.type == SDL_WINDOWEVENT) {
                if (e.window.event == SDL_WINDOWEVENT_MINIMIZED) {
                    engine.stop_rendering = true;
                }
                if (e.window.event == SDL_WINDOWEVENT_RESTORED) {
                    engine.stop_rendering = false;
                }
            }
        }

        // do not draw if we are minimized
        if (engine.stop_rendering) {
            // throttle the speed to avoid the endless spinning
            std::this_thread::sleep_for(std::chrono::milliseconds(100));
            continue;
        }

        draw();
    }
}

void draw()
{
    // nothing yet
}

