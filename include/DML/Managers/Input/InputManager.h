#ifndef DML_INPUTMANAGER_H
#define DML_INPUTMANAGER_H

#include <SDL3/SDL.h>
#include <SDL3/SDL_gamepad.h>

#include "DML/Graphics/Window/Window.h"

class InputManager {
public:
    InputManager(SDL_Event* e);
    ~InputManager();

    void OpenGamepad(SDL_JoystickID id);

    bool isConnected() const;

    // Button input (keyboard / gamepad)
    bool get_button(int key, bool useGamepad) const;
    bool get_button_pressed(int key, bool useGamepad) const;
    bool get_button_released(int key, bool useGamepad) const;
	
    // that fucking bird that i hate
    void update(Window* window = nullptr);

    bool get_mouse_button(int button) const;
    bool get_mouse_button_pressed(int button) const;
    bool get_mouse_button_released(int button) const;

    float get_mouse_x() const;
    float get_mouse_y() const;

    void CloseGamepad() const;

    void cleanUp();

private:
    SDL_Event* event;

    const bool* keyboard = nullptr;
    bool currentKeyboard[SDL_SCANCODE_COUNT] = { false };
    bool previousKeyboard[SDL_SCANCODE_COUNT] = { false };

    SDL_Gamepad* gamepad = nullptr;
    bool currentGamepadButtons[SDL_GAMEPAD_BUTTON_COUNT] = { false };
    bool previousGamepadButtons[SDL_GAMEPAD_BUTTON_COUNT] = { false };

    SDL_MouseButtonFlags m_currentMouseFlags = 0;
    SDL_MouseButtonFlags m_previousMouseFlags = 0;
    
	float mouse_x = 0.0f;
    float mouse_y = 0.0f;

    //float AxisToFloat(Sint16 value);
};

#endif //DML_INPUTMANAGER_H
