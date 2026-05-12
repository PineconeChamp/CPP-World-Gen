
#include <iostream>
#include "get_noise.h"
#include <raylib.h>
#include <string>
#include <unistd.h>


std::vector<float> get_noise(int chunk_size, int positionx, int positiony);

int main()
{
    const int screenWidth = 800;
    const int screenHeight = 800;

    const int chunk_size = 16;

    const int render_distance = 3;

    int positionx = 0;
    int positiony = 0;

    InitWindow(screenWidth, screenHeight, "Noise Visualization");

    SetTargetFPS(60);

    std::vector<std::vector<float>> chunks;

    std::vector<float> chunk;

    for (int y = 0; y < render_distance; y++){
        for (int x = 0; x < render_distance; x++){
            
            std::vector<float> chunk = get_noise(chunk_size, positionx, positiony);
            positionx += chunk_size;
        }

        chunks.push_back(chunk);
        positiony += chunk_size;
        
    }

    int position_x = 0;
    int position_y = 0;

    int offset_x = 160;
    int offset_y = 160;

    Color col = GREEN;

    while (!WindowShouldClose()) {
        
        BeginDrawing();

        ClearBackground(RAYWHITE);

        DrawText("Noise Visualization Placeholder", 50, 50, 20, LIGHTGRAY);

        for (int c1 = 0; c1 < render_distance; c1++) {
            for (int c2 = 0; c2 < render_distance; c2++){
                
                // Calculate base position for this chunk
                int chunk_base_x = offset_x + c2 * chunk_size * 10;
                int chunk_base_y = offset_y + c1 * chunk_size * 10;
                
                for (int y = 0; y < chunk_size; y++){
                    for (int x = 0; x < chunk_size; x++){
                        DrawRectangle(chunk_base_x + x * 10, chunk_base_y + y * 10, 10, 10, col);
                    }
                }
            }
        }

        EndDrawing();

    }

    CloseWindow();

    return 0;
}

std::vector<float> get_noise(int chunk_size, int positionx, int positiony){
    chunk_size = chunk_size;
    std::vector<float> noiseData = generate_noise(chunk_size, positionx, positiony);

    for (int y = 0; y < chunk_size; y++)
        {
            for (int x = 0; x < chunk_size; x++)
            {
                //printf("% .2f ", noiseData[y * chunk_size + x]);
            }
            //printf("\n");
            //printf("\n");
        }

    return noiseData;
}
