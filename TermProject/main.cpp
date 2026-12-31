#include <iostream>
#include <cstdio>
#include "game.hpp"
#include "setting.hpp"
#include "init.hpp"
#include "png.hpp"
#include "max.hpp"


int main()
{
    init(); //init.cpp

    //setting.cpp
    int tick, width, height, fps;
    tick = set_tick();
    set_resolution(&width, &height);
    fps = set_framerate();

    static int current[MAX_HEIGHT][MAX_WIDTH];
    static int next[MAX_HEIGHT][MAX_WIDTH];
    setup(next, width, height);
    for (int i = 0; i < tick; ++i) {
        if (!printImage(next, width, height, i)) {
            std::cerr << "Could not save frame " << i << '\n';
            return 1;
        }
        if (i + 1 < tick) setNextTick(current, next, width, height);
    }

    const std::string cmd = "ffmpeg -nostdin -n -loglevel error -framerate "
        + std::to_string(fps) + " -i out%d.png -frames:v " + std::to_string(tick)
        + " output.mp4";
    if (std::system(cmd.c_str()) != 0) {
        std::cerr << "MP4 export failed. PNG frames are available.\n";
        return 1;
    }
    return 0;
}
