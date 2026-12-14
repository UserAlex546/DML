#ifndef DML_SPRITE2D_H
#define DML_SPRITE2D_H

#include <map>

#include "DML/Math.h"
#include "DML/Graphics/2D/Camera2D/Camera2D.h"
#include "DML/Graphics/Shader/Shader.h"
#include "DML/Global.h"
#include "DML/Graphics/2D/Texture2D/Texture2D.h"
#include "DML/Shapes/RectangleShape.h"

class Sprite2D
{
public:

    Sprite2D();

    ~Sprite2D();

    // Return functions
    Vec2& getPosition();

    Texture2D* getTexture() const;

    Shader* getShader() const;

    Vec2& getOrigin();

    // Static functions
    // Texture
    void setTexture(Texture2D* tex);

    void setTextureRect(RectangleShape2D& rect);

    // Origin
    void setOrigin(Vec2 origin);

    // Position
    void setPosition(Vec2 position);

    // Rotation
    void rotate(float value, short type = SPR_ROT_SET);

    // Transforming
    void setScale(Vec2 size);

    void flip(bool b, short type = SPR_FLIP_HORI);

    void setVisible(bool b) { visible = b; };

    bool getVisible() const { return visible; };

    // Shader
    void setShader(Shader* shader);

    // Animating
    void set_animated(bool b);

    void create_animation(const char* name, int x, int y, uint16_t frames, uint16_t speed);

    void set_animation(const char* name, bool looping = true);

    void pause_animation(bool b);

    void set_pingpong(bool b);

    void set_frame(uint32_t f) { currentFrame = f; };

    uint32_t get_frame() const { return currentFrame; };

    uint16_t get_frames() const { return aFrames; };

    void render(Camera2D* cam = nullptr);

    void clear();

private:
	struct Animation {
		int x, y;

		unsigned short frames, speed;

		Animation(): x(0), y(0), frames(0), speed(0) {}

		Animation(int i_x, int i_y, short f, short s): x(i_x), y(i_y), frames(f), speed(s) {}
	};

    RectangleShape2D sourceRectangle;

    Texture2D* texture;

    Shader* shader;

    Vec2 origin;

    // Variables
    Vec2 position, scale;

    float rotation;

    // Animation
    short aFrames, aSpeed;

    const char* currentAnimation;

    bool flippedH, flippedV, animated, pingpong;

    bool visible;

    // Advanced animation control
    bool paused, loop, finished;
    uint32_t currentFrame;
    Uint32 lastTick;
    Uint32 pauseOffset;

    std::map<const char*, Animation> aList;
};

#endif //DML_SPRITE2D_H
