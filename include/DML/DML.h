#ifndef DML_H
#define DML_H

// Includes
#include "Global.h"
#include "Math.h"

// Other includes
#include "Graphics/Graphics.h"
#include "Managers/Audio/AudioManager.h"
#include "Managers/Input/InputManager.h"
#include "Managers/Timer/Timer.h"
#include "Typedef.h"
#include "Shapes/Shapes.h"

/*
	0 - Windows 32 bit
	1 - Windows 64 bit
	2 - Linux
	3 - Unix
	4 - Macintosh
*/

inline bool os[] = {0, 0, 0, 0, 0};

// Variables
inline SDL_Event event;

inline bool fullscreen;
inline int fullscreen_key;

inline bool initialized = false;

// Functions
void DML_Init(int gamepad = 0);

void DML_SetFullscreen(bool boolean, Window* window);

void DML_SetFullscreenKey(int key);

void DML_AllowFullscreen(bool boolean);

void DML_Process(bool& running, InputManager* input = nullptr, Window* window = nullptr);

void DML_Quit();

// Get functions
SDL_Event* DML_GetEvent();

// Rendering
void DML_RenderPoint(int render_pipeline, Vec2 point, Color color, float size = 1.0f, Window* window = nullptr);

void DML_RenderLine2D(int render_pipeline, Line2D line, Color color, float size = 1.0f, Window* window = nullptr);

void DML_RenderRectangle2D(int render_pipeline, RectangleShape2D rect, Color color, bool filled = false, float borders_size = 1.0f, Window* window = nullptr);

void DML_RenderTriangle2D(int render_pipeline, TriangleShape2D triangle, Color color, bool filled = false, float borders_size = 1.0f, Window* window = nullptr);

void DML_RenderSphere2D(int render_pipeline, SphereShape2D sphere, Color color, bool filled = false, float borders_size = 1.0f, Window* window = nullptr);

// Other stuff
void DML_ShowMessageBox(int type, const char* title, const char* text, Window* window);

#endif //DML_H