#include <cstdlib>
/*
setting.cpp does the following:
- get the number of iterations to simulate ("ticks") from user input
- get the desired output PNG/MP4 resolution from user input
- get the desired output MP4 framerate from user input

*/

#include "setting.hpp"
#include "max.hpp"

int set_tick()
{
    int data;
    askInputTick:
        std::cout << "Please enter the number of iterations(ticks) you would like to simulate : ";
        if (!(std::cin >> data)) std::exit(EXIT_FAILURE);
    if (data <= 0)
    {
        std::cout << "Error: Incorrect tick count entered.\n";
        goto askInputTick;
    }
    else
    {
        return data; //return ticks
    }
}

void set_resolution(int *width, int *height)
{
    int data1, data2;
    askInputResolution:
        std::cout << "Please enter the desired resolution [width] [height] : ";
        if (!(std::cin >> data1 >> data2)) std::exit(EXIT_FAILURE);
    if ((data1<= 0) || (data2 <= 0))
    {
        std::cout << "Error: Incorrect resolution entered.\n";
        goto askInputResolution;
    }
    else if ((data1 > MAX_WIDTH) || (data2 > MAX_HEIGHT))
    {
        std::cout << "Maximum resolution is 720p (1280x720). Please try again." << std::endl;
        goto askInputResolution;
    }
    {
        *width = data1; //assign width
        *height = data2; //assign height
    }
    return;
}

int set_framerate()
{
    int data;
    askInputFramerate:
        std::cout << "Please enter the desired framerate(FPS) for the output video : ";
        if (!(std::cin >> data)) std::exit(EXIT_FAILURE);
    if (data <= 0)
    {
        std::cout << "Error: Incorrect framerate entered.\n";
        goto askInputFramerate;
    }
    else
    {
        return data; //return framerate
    }
}
