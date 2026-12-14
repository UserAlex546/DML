#ifndef DML_MESH_H
#define DML_MESH_H

#include <sstream>
#include <fstream>

#include "DML/Global.h"
#include "DML/Components/3D/Polygon/Polygon.h"

struct Mesh {
    std::vector<TriPol> polygons;
    bool active;

    bool loadFromFile(const char* path);
};

#endif //DML_MESH_H