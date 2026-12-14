#ifndef DML_STRING_H
#define DML_STRING_H

#include "DML/Graphics/Text/Character.h"

class String {
public:
	bool hasCamera = false;
	
	String(int string_id, const char* text, Vec2 position, Texture2D* texture, Shader* shader);

	~String();

	void setId(int id);
	void setScale(Vec2 scale);
	void setOrigin(Vec2 origin);

	int getId();
	Vec2 getScale();
	Vec2 getOrigin();
	
	void resize(float value);
	void resize(Vec2 vector);
	
	void rotate(float value, const char* type);
	
	void render(Camera2D* camera = nullptr);
private:
	int id = 0;
	
	float *charWidthArray;
	
    Vec2 scale = {1.0f, 1.0f};
    Vec2 origin = {0.0f, 0.0f};

    std::vector<Character> chars;
};

#endif //DML_STRING_H