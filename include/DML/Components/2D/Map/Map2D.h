#ifndef DML_MAP2D_H
#define DML_MAP2D_H

#include <vector>

#include "DML/Graphics/Graphics.h"
#include "DML/Components/2D/Tiles/Tile2D.h"

class Map2D {
public:
	Map2D(Texture2D* texture);
	~Map2D();

	void setTexture(Texture2D* texture);
	void setShader(Shader* shader);

	bool loadFromFile(const char* path);
	void buildTiles();

	void render(Camera2D* camera = nullptr);
	void removeTile(Tile2D* tile);

	const std::vector<Tile2D*>& getTiles() const { return tiles; };

	int getWidth() const { return width; };
	int getHeight() const { return height; };

private:
	Texture2D* texture;
	Shader* shader;

	int width, height;

	std::vector<Tile2D*> tiles;
	std::vector<std::vector<TileD>> map;
};


#endif //DML_MAP2D_H