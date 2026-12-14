#ifndef DML_GLOBAL_H
#define DML_GLOBAL_H

#include <cstdint>
#include <iostream>
#include <glad/glad.h>
#include <SDL3/SDL.h>

#include "DML/Components/3D/Mesh/Mesh.h"

#define RENDER_NEAREST GL_NEAREST
#define RENDER_LINEAR GL_LINEAR
#define RENDER_MIPMAP_NEAREST 0x00
#define RENDER_MIPMAP_LINEAR 0x01

//// Variables
namespace dml {
    constexpr std::uint32_t EXIT_SUCSESS = 0x00;
    constexpr std::uint32_t EXIT_FAUILTURE = 0x01;

    constexpr std::uint16_t APV = 1;					// Pause value for pausing animation
    constexpr std::uint16_t MAX_CHANNELS = 16;		// Maximum value of channels for sounds

    extern short CAM_MORGIN;
    extern float CELL_SIZE;

    // Graphics
    extern int SCREEN_W;
    extern int SCREEN_H;

    extern int RENDER_TYPE;
    extern int RENDER_SCALE;
    extern int RENDER_TYPE_MIPMAP;
	
	// fs stands for fullscreen
	extern bool fs_KeepAspect; // if false - the image will be scaled on whole monitor, else will keep image in pre-set resolution
	extern bool fs_ResizeScreen; // if true - will change resolution of computer, else will just scale up image to fit in screen
	extern float fs_mousePositionScale;

    extern float fNear;
    extern float fFar;
    extern float fFov;
    extern float fAspectRatio;
    extern float fFovRad;

    extern int defaultDrawingPipeline;
    extern int default3DDrawingPipeline;
    extern int spirteDrawingPipeline;
    extern int meshDrawingPipeline;
	
    constexpr unsigned int FPS = 0x3c; // FUCKING FPS IS FRAMES PER SECOND NOT FIRST PERSON SHOOTER YOU STUPID ASS!!!
    constexpr int frameDelay = 1000 / FPS;

    inline GLuint qVAO, qVBO, qEBO; // For quads
    inline GLuint tVAO, tVBO, tEBO; // For triangles

    static constexpr float quadVertices[] = {
        // X,    Y,    U,    V
        0.0f,  1.0f, 0.0f, 1.0f,  // Vertex 0: Top-Left
        0.0f,  0.0f, 0.0f, 0.0f,  // Vertex 1: Bottom-Left
        1.0f,  0.0f, 1.0f, 0.0f,  // Vertex 2: Bottom-Right
        1.0f,  1.0f, 1.0f, 1.0f   // Vertex 3: Top-Right
    };

    static constexpr unsigned int quadIndices[] = {
        0, 1, 2,  // Triangle 1
        0, 2, 3   // Triangle 2
    };

    // NOTE: do NOT believe the lies. we're made from triangles. world made from triangles. YOUR MOM made from triangles

    static constexpr float triangleVertices[] = {
        // X,    Y,    U,    V
        0.5f,  1.0f, 0.5f, 1.0f,  // Vertex 0: Top-center
        0.0f,  0.0f, 0.0f, 0.0f,  // Vertex 1: Bottom-left
        1.0f,  0.0f, 1.0f, 0.0f   // Vertex 2: Bottom-right
    };

    // Functions
    void setScreenSize(int w, int h);

    void RenderScale(int scale);
    void RenderType(int render = RENDER_LINEAR, int mipmap = RENDER_MIPMAP_LINEAR);

    void setCellSize(float size);
    void setCameraMorgin(int morgin);

    void initGLquad();
    void initGLtriangle();
    void init3D();
}

// Hitboxes
#define PLAYER_HITBOX 	{0x04, 0x02, 0x08, 0x0e}
#define BOX_HITBOX		{0x00, 0x00, dml::CELL_SIZE, dml::CELL_SIZE}
#define SUBCELL_HITBOX	{0x00, 0x00, dml::CELL_SIZE/2, dml::CELL_SIZE/2}

// (default) Colors
#define WHITE {0xff, 0xff, 0xff, 0xff}
#define BLACK {0x00, 0x00, 0x00, 0xff}
#define RED   {0xff, 0x00, 0x00, 0xff}
#define GREEN {0x00, 0xff, 0x00, 0xff}
#define BLUE  {0x00, 0x00, 0xff, 0xff}

// Sprite stuff
#define SPR_FLIP_HORI 0x00
#define SPR_FLIP_VERT 0x01
#define SPR_FLIP_BOTH 0x02

#define SPR_ROT_SET 0x00
#define SPR_ROT_ADD 0x01

// FUCK YOU MAN I WON'T ADD MORE COLORS
// GO FUCK YOURSELF IF YOUR LAZY ASS
// CAN'T CALCULATE FUCKING ZEROS AND ONES
// YOU STUPID NIGA!!!!!

#include <iostream>
#include <utility>

// Some functions
// Print functions
template <typename T1>
void print(T1 param0) {
    std::cout << param0 << std::endl;
}

template <typename T1, typename T2>
void print(T1 param0, T2 param1) {
    std::cout << param0 << param1 << std::endl;
}

template <typename T1, typename T2, typename T3>
void print(T1 param0, T2 param1, T3 param2) {
    std::cout << param0 << param1 << param2 << std::endl;
}

// Error functions
template <typename T1>
void throw_safe_err(T1 param0) {
    std::cerr << param0 << std::endl;
}

template <typename T1, typename T2>
void throw_safe_err(T1 param0, T2 param1) {
    std::cerr << param0 << param1 << std::endl;
}

template <typename T1, typename T2, typename T3>
void throw_safe_err(T1 param0, T2 param1, T3 param2) {
    std::cerr << param0 << param1 << param2 << std::endl;
}

#endif //DML_GLOBAL_H