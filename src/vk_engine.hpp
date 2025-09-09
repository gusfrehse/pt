#pragma once

#include <vk_types.hpp>

struct engine {
	bool is_initialized;
	int frame_number;
	bool stop_rendering;
	VkExtent2D window_extent;
	struct SDL_Window* window;

}; 

extern struct engine engine;

void init_engine();

//shuts down the engine
void cleanup_engine();

//run main loop
void run_engine();

//draw loop
void draw();

