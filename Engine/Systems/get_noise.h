#include <iostream>
#include "FastNoiseLite.h"
#include <vector>

std::vector<float> generate_noise(int chunk_size = 8,
                                int positionx = 0,
                                int positiony = 0,
                                int seed = 55,
                                FastNoiseLite::NoiseType noise_type = FastNoiseLite::NoiseType_Perlin,
                                FastNoiseLite::FractalType fractal_type = FastNoiseLite::FractalType_FBm,
                                int octaves = 5,
                                float frequency = 0.05f,
                                float lacunarity = 2.0f,
                                float gain = 0.5f
                            )
{
    FastNoiseLite noise;
    noise.SetSeed(seed);
    noise.SetNoiseType(noise_type);

    noise.SetFractalType(fractal_type);
    noise.SetFractalOctaves(octaves);
    noise.SetFrequency(frequency);
    noise.SetFractalLacunarity(lacunarity);
    noise.SetFractalGain(gain);

    chunk_size = chunk_size;

    std::vector<float> noiseData(chunk_size*chunk_size);
    int index = 0;
    for (int y = 0; y < chunk_size; y++)
    {
        for (int x = 0; x < chunk_size; x++)
        {
            noiseData[index++] = noise.GetNoise((float)x + positionx, (float)y + positiony);
        }
    
    }

    return noiseData;
}
