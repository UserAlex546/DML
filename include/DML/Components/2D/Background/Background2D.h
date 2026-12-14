#ifndef DML_BACKGROUND2D_H
#define DML_BACKGROUND2D_H

#include "DML/Math.h"
#include "DML/Global.h"
#include "DML/Graphics/2D/Texture2D/Texture2D.h"
#include "DML/Graphics/Shader/Shader.h"
#include "DML/Graphics/2D/Camera2D/Camera2D.h"
#include "DML/Components/2D/Tiles/Tile2D.h"

class Background2D {
public:
	Background2D(Texture2D* texture);
	~Background2D();

	void setTexture(Texture2D* texture);
	void setShader(Shader* shader);

	void setPosition(Vec2 position);
	void move(Vec2 position);

	Vec2 getPosition() const;

	void loop(bool b);

	bool loadFromFile(const char* filename);
	void buildTiles();

	void update(Camera2D* camera, float scroll);
	void render(Camera2D* camera = nullptr);

	int getWidth() const;
	int getHeight() const;

private:
	Texture2D* texture;
	Shader* shader;

	int mapWidth, mapHeight;

	Vec2 position;

	bool looping;

	std::vector<std::vector<TileD>> bg;
	std::vector<Tile2D*> tiles;
};


#endif //DML_BACKGROUND2D_H