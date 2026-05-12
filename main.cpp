#include "player.h"
#include "engine.h"

int main()
{
    Engine engine("ringo");

    while (engine.isRunning == true)
    {
        printf("Test\n");
        engine.isRunning = false;
    }
    
}