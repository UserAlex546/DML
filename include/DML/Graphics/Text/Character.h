/*
 *  We'll use this struct for text.
 *  It has size for transforming the character and other things like
 *  position, TEXTURE and shader.
 *
 *  Basically, if you're dumb or want simple answer, this struct will do shit
 *  that characters in GODOT and GameMaker can't (im joking my framework is worse than their).
 */

#ifndef DML_CHARACTER_H
#define DML_CHARACTER_H

#include "DML/Math.h"
#include "DML/Graphics/2D/Texture2D/Texture2D.h"
#include "DML/Graphics/Shader/Shader.h"
#include "DML/Graphics/2D/Camera2D/Camera2D.h"

struct Character {
    Vec2 position;
    Vec2 texture_pos;
    Vec2 size; // Why tf the size is 2d vector? like, lol, to transform text for scary-ass effect
    Vec2 scale;
    Vec2 origin;

    // damn that a lotta vectors per row, isn't it

    float rotation = 0.0f;

    Texture2D* texture;
    Shader* shader;

    Character(Vec2 position, Vec2 size, Texture2D* texture, Shader* shader);
	~Character();

    // ...
    // Yeah, here supposed to be functions, but oh well...
    // Maybe they'll appear here later?

    // Nah.

    // Oh, wait, there's something!
    void resize(float value);

    void resize(Vec2 vector);

    void render(Camera2D* camera = nullptr);
};

#endif // DML_CHARACTER_H