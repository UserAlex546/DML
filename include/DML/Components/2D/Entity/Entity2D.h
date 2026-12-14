#ifndef DML_ENTITY2D_H
#define DML_ENTITY2D_H

#include <SDL3/SDL.h>

#include "DML/Math.h"
#include "DML/Graphics/Graphics.h"
#include "DML/Components/2D/Hitbox/Hitbox2D.h"


class Entity2D {
public:
    // Variables
    Vec2 position, velocity;

    Sprite2D sprite;

    bool active = true;

    // Constructor and functions
    Entity2D(const Vec2& position, Texture2D* texture, Shader* shader);

    virtual ~Entity2D() = default;

    void setHitbox(const Hitbox2D& hitbox);

    void setSize(int width, int height);

    void setDirection(bool direction);

    virtual void update() = 0;

    virtual void render(Camera2D* cam = nullptr);

    // Get functions
    RectangleShape2D getHitbox() const;

    // Velocity
    int getCollXOffset() const;

    int getCollYOffset() const;

    bool getDirection() const;

    // Other things
    Vec2& getCenter();

    bool getInCamera(Camera2D* camera, float margin = 0);

private:
    Hitbox2D hitbox;

    bool direction;
};
#endif //DML_ENTITY2D_H