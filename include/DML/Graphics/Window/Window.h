#ifndef DML_WINDOW_H
#define DML_WINDOW_H

#include <SDL3/SDL.h>
#include <glad/glad.h>

class Window {
public:
    Window(const char* title, int w, int h, int flags = 0);
    ~Window();

    void setIcon(const char* path) const;

    // Fullscreen
    void toggleFullscreen();
    void setFullscreen(bool enable);
    bool isFullscreen() const { return fullscreen; }
	
	float fs_getScaleX() { return m_scaleX; };
	float fs_getScaleY() { return m_scaleY; };
	
	// Screen
	int get_monitor_width() { return m_width; };
	int get_monitor_height() { return m_height; };
	
    // Graphics
    static void vsync(int value);
    void updateViewport();
    void display() const;
    static void clear(float r = 0, float g = 0, float b = 0);
    void cleanUp();

    SDL_Window* getWindow() const;

private:
	struct Display {
		SDL_DisplayID id = 0;
		SDL_DisplayMode mode{};
	};

private:
    SDL_Window* window = nullptr;
    SDL_GLContext gl_Context = nullptr;
	
	Display s_Display;

    int windowedX = 0, windowedY = 0;
    int windowedW = 0, windowedH = 0;
    
	// Fullscreen stuff
	bool fullscreen = false;
	
	int m_width = 0;
	int m_height = 0;
	float m_scaleX = 0.0f;
	float m_scaleY = 0.0f;
	
	float get_fsmp();
};

#endif // DML_WINDOW_H