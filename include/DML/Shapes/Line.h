#ifndef DML_LINE_H
#define DML_LINE_H

#include "DML/Math.h"

struct Line2D {
    Vec2 points[2];

    Line2D(): points{Vec2(0.0f, 0.0f), Vec2(1.0f, 1.0f)} {}
    Line2D(Vec2 point_1, Vec2 point_2): points{point_1, point_2} {}
};

#endif //DML_LINE_H