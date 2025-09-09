#include <cstdio>

#include <vk_engine.hpp>

int main(int, char**) {
    printf("hello world!\n");

    init_engine();

    run_engine();

    cleanup_engine();

    return 0;
}
