#ifndef DML_TEXT_H
#define DML_TEXT_H

#include <SDL3/SDL.h>
#include <vector>

#include "String.h"
#include "DML/Math.h"
#include "DML/Graphics/Graphics.h"

class Text {
public:
    Text();
    ~Text();

    void load_font(const char* path, float size);
    void load_shader(const char* vertex, const char* fragment);

    // Simple draw (default color = white)
    void draw_text(int string_id, const char* text, Vec2 pos, Shader* shader = nullptr, bool has_camera = false);
    void draw_text_scale(int string_id, const char* text, Vec2 pos, Vec2 scale, Shader* shader = nullptr, bool has_camera = false);
    void draw_text_rotated(int string_id, const char* text, Vec2 pos, float rotation, const char* type, Shader* shader = nullptr, bool has_camera = false);

    // Draw with color
    void draw_text_c(int string_id, const char* text, Color color, Vec2 pos, Shader* shader = nullptr, bool has_camera = false);
    void draw_text_scale_c(int string_id, const char* text, Color color, Vec2 pos, Vec2 scale, Shader* shader = nullptr, bool has_camera = false);
    void draw_text_rotated_c(int string_id, const char* text, Color color, Vec2 pos, float rotation, const char* type, Shader* shader = nullptr, bool has_camera = false);

    // Custom text (color, scaling, rotation)
    void draw_text_custom(int string_id, const char* text, Color color, Vec2 pos, Vec2 scale, float rotation, const char* type, Shader* shader = nullptr, bool has_camera = false);

    void render(Camera2D* camera = nullptr);
	
	// Strings control
	String* getString(int string_id = 0);
	
	void deleteString(int string_id = 0);
	
    void cleanUp();
private:
	Texture2D texture;
    Shader shader;
	std::vector<String*> strings;

    float charSize = 16.0f; // Default character size

    const char* null = "set"; // This variable is absolutely useless in simple programming on DML, instead it's needed inside DML
};

#endif //DML_TEXT_H
