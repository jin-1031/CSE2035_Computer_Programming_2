/*
game.cpp does the following:
- setup() : initializes the game with cells at random starting locations
- setNextTick() : calculates the next tick

*/

#include "game.hpp"

//initialize the game (iteration 0)
//spawn cells (50% of spawn per pixel)
void setup(int next[][MAX_WIDTH], int width, int height)
{
    std::mt19937 randnum(std::random_device{}()); //random numbers generated with Mersenne Twister
    for (int y = 0; y < height; ++y)
    {
        for (int x = 0; x < width; ++x)
        {
            next[y][x] = randnum() % 2;
        }
    }
}

//calculate the next iteration
//current iteration - current[][], next iteration = next[][]
void setNextTick(int current[][MAX_WIDTH], int next[][MAX_WIDTH], int width, int height)
{
    int cnt;
    memcpy(current, next, sizeof(int) * (MAX_HEIGHT * MAX_WIDTH)); //copy data in next(previous iteration) to current
    memset(next, 0, sizeof(int) * (MAX_HEIGHT * MAX_WIDTH)); //clear next (next will be used to store data for next iteration)
    for (int y = 0; y < height; ++y)
    {
        for (int x = 0; x < width; ++x)
        {
            cnt = 0;
            for (int yn = y - 1; yn <= y + 1; ++yn)
            {
                if ((yn < 0) || (yn >= height)) //array index out of range
                    continue;

                for (int xn = x - 1; xn <= x + 1; ++xn)
                {
                    if ((xn < 0) || (xn >= width)) //array index out of range
                        continue;

                    if (current[yn][xn] == 1) //cell exists
                        cnt++;
                }
            }
            if (current[y][x] == 1)
            {
                cnt--; //remove 1 from cnt (we do not count the cell itself as a neighbor of itself)
                if ((cnt == 2) || (cnt == 3))
                {
                    next[y][x] = 1;
                }
                else
                {
                    next[y][x] = 0;
                }
            }
            else
            {
                if (cnt == 3)
                {
                    next[y][x] = 1;
                }
                else
                {
                    next[y][x] = 0;
                }
            }
        }
    }
}
