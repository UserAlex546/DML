#ifndef DML_SPHERESHAPE_H
#define DML_SPHERESHAPE_H

struct SphereShape2D {
    float x, y, w, h;
    float radius;

    SphereShape2D(): x(0), y(0), w(0), h(0), radius(0) {};

    SphereShape2D(float i_x, float i_y, float i_w, float i_h): x(i_x), y(i_y), w(i_w), h(i_h), radius(w/2.0f) {};

    SphereShape2D(float i_x, float i_y, float i_radius):
    x(i_x), y(i_y), radius(i_radius), w(i_radius * 2.0f), h(i_radius * 2.0f) {};

    void move(float i_x, float i_y);

    void resize(float i_radius);
};

#endif //DML_SPHERESHAPE_H
