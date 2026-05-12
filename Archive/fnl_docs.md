FastNoiseLite Documentation

FastNoiseLite is a fast, lightweight, portable noise generation library designed for procedural content generation. It supports multiple noise algorithms, fractal combinations, and domain warping, while remaining easy to embed and performant across platforms.

It is commonly used for:

Terrain generation

Texture synthesis

Procedural worlds

Games, simulations, and visual effects

Key Features

Multiple noise types

OpenSimplex2

OpenSimplex2S

Perlin

Value

Cellular (Worley)

Fractal noise

FBm

Ridged

PingPong

Domain warping

Basic and advanced warping

Independent warp frequency and amplitude

High performance

No dynamic memory allocation

Deterministic output

Optimized for real-time use

Portable

Single-header implementation (depending on language)

Easy to integrate into existing projects

Basic Concepts
Noise Dimensions

FastNoiseLite supports:

2D noise – maps, textures

3D noise – volumetric terrain, clouds

4D noise – animated noise over time

Each noise function returns a floating-point value, typically in the range [-1, 1].

Getting Started
Creating a Noise Generator

Create a FastNoiseLite instance

Set a seed

Choose a noise type

Sample noise using coordinates

FastNoiseLite noise;
noise.SetSeed(1337);
noise.SetNoiseType(FastNoiseLite::NoiseType_OpenSimplex2);

float value = noise.GetNoise(x, y);

Configuration
Seed

Controls randomness. Same seed = same output.

noise.SetSeed(42);

Noise Type

Select the base noise algorithm.

noise.SetNoiseType(FastNoiseLite::NoiseType_Perlin);


Common options:

OpenSimplex2 – smooth and modern

Perlin – classic gradient noise

Value – simple and fast

Cellular – cell-based patterns

Frequency

Controls the scale of the noise.

Low frequency → large features

High frequency → small details

noise.SetFrequency(0.01f);

Fractal Noise

Fractals layer multiple octaves of noise together.

Fractal Type
noise.SetFractalType(FastNoiseLite::FractalType_FBm);


Supported fractals:

FBm – natural, smooth terrain

Ridged – sharp ridges and mountains

PingPong – repeating mirrored patterns

Fractal Settings
noise.SetFractalOctaves(5);
noise.SetFractalLacunarity(2.0f);
noise.SetFractalGain(0.5f);


Octaves – number of layers

Lacunarity – frequency multiplier per octave

Gain – amplitude multiplier per octave

Cellular (Worley) Noise

Cellular noise generates patterns based on distances between feature points.

noise.SetNoiseType(FastNoiseLite::NoiseType_Cellular);
noise.SetCellularDistanceFunction(FastNoiseLite::CellularDistanceFunction_Euclidean);
noise.SetCellularReturnType(FastNoiseLite::CellularReturnType_CellValue);


Common uses:

Cracked surfaces

Rock patterns

Organic textures

Domain Warping

Domain warping distorts coordinates before sampling noise, adding complexity.

Enable Domain Warp
noise.SetDomainWarpType(FastNoiseLite::DomainWarpType_OpenSimplex2);
noise.SetDomainWarpAmp(30.0f);

float x = 10.0f;
float y = 20.0f;

noise.DomainWarp(x, y);
float value = noise.GetNoise(x, y);


Domain warping is excellent for:

Natural terrain

Flowing patterns

Breaking grid artifacts

3D and 4D Noise
3D Noise
float value = noise.GetNoise(x, y, z);

4D Noise (e.g. animation)
float value = noise.GetNoise(x, y, z, time);


Use 4D noise to smoothly animate textures or terrain over time.

Performance Notes

Designed to be called millions of times per frame

Avoid changing settings per-sample

Reuse noise instances when possible

Precompute noise maps for large static terrain

Common Use Patterns
Terrain Heightmap
height = noise.GetNoise(x, y) * amplitude;

Biome Mask
float moisture = moistureNoise.GetNoise(x, y);
float temperature = tempNoise.GetNoise(x, y);

Animated Clouds
float density = noise.GetNoise(x, y, z + time * speed);