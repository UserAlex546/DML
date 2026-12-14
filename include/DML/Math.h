#ifndef DML_MATH_H
#define DML_MATH_H

#include <SDL3/SDL.h>
#include <random>
#include <cmath>
#include <ctime>
#include <algorithm>

#include "Shapes/RectangleShape.h"
#include "Shapes/SphereShape.h"

#define PI 3.14159265

// Structs

// 2 dimensional float vector with X and Y
struct Vec2 {
	float x, y;

	Vec2(): x(0.0f), y(0.0f) {}

	Vec2(float i_x, float i_y): x(i_x), y(i_y) {}
	
	Vec2 operator+(const Vec2& o) const {return {x + o.x, y + o.y}; }
	Vec2 operator-(const Vec2& o) const {return {x - o.x, y - o.y}; };
	Vec2 operator*(const Vec2& o) const {return {x * o.x, y * o.y}; };
	Vec2 operator/(const Vec2& o) const {return {x / o.x, y / o.y}; };
	
	// Any other thing (except char)
	Vec2 operator+(float v) const {return {x + v, y + v}; };
	Vec2 operator-(float v) const {return {x - v, y - v}; };
	Vec2 operator*(float v) const {return {x * v, y * v}; };
	Vec2 operator/(float v) const {return {x / v, y / v}; };
	
	float length() const {
        return std::sqrt(x * x + y * y);
    }
	
	void normolize() {
		float my_length = length();
		
		if (my_length > 0.0f) {
			x /= my_length;
			y /= my_length;
		}
	}
};

// 3 dimensional float vector with X, Y and Z
struct Vec3 {
	float x, y, z;

	Vec3(): x(0.0f), y(0.0f), z(0.0f) {}

	Vec3(float i_x, float i_y, float i_z): x(i_x), y(i_y), z(i_z) {}

	Vec3 operator+(const Vec3& o) const {return {x + o.x, y + o.y, z + o.z}; };
	Vec3 operator-(const Vec3& o) const {return {x - o.x, y - o.y, z - o.z}; };
	Vec3 operator*(const Vec3& o) const {return {x * o.x, y * o.y, z * o.z}; };
	Vec3 operator/(const Vec3& o) const {return {x / o.x, y / o.y, z / o.z}; };
	
	// Any other thing (except char)
	Vec3 operator+(float v) const {return {x + v, y + v, z + v}; };
	Vec3 operator-(float v) const {return {x - v, y - v, z - v}; };
	Vec3 operator*(float v) const {return {x * v, y * v, z * v}; };
	Vec3 operator/(float v) const {return {x / v, y / v, z / v}; };
	
	float length() const {
        return std::sqrt(x * x + y * y + z * z);
    }
	
	void normolize() {
		float my_length = length();
		
		if (my_length > 0.0f) {
			x /= my_length;
			y /= my_length;
			z /= my_length;
		}
	}
	
	Vec3 get_normolized() {
		float my_length = length();
		
		if (my_length > 0.0f) {
			x /= my_length;
			y /= my_length;
			z /= my_length;
		}
		
		Vec3 return_vec;
		return_vec.x = x;
		return_vec.y = y;
		return_vec.z = z;
		return return_vec;
	}
};

// 4 dimensional float vector with X, Y, Z and W
// ..
// Rick and Morty time police reference?
struct Vec4 {
	float x, y, z, w;

	Vec4(): x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}

	Vec4(float i_x, float i_y, float i_z, float i_w): x(i_x), y(i_y), z(i_z), w(i_w) {}

	Vec4 operator+(const Vec4& o) const {return {x + o.x, y + o.y, z + o.z, w + o.w}; };
	Vec4 operator-(const Vec4& o) const {return {x - o.x, y - o.y, z - o.z, w - o.w}; };
	Vec4 operator*(const Vec4& o) const {return {x * o.x, y * o.y, z * o.z, w * o.w}; };
	Vec4 operator/(const Vec4& o) const {return {x / o.x, y / o.y, z / o.z, w / o.w}; };
	
	// Any other thing (except char)
	Vec4 operator+(float v) const {return {x + v, y + v, z + v, w + v}; };
	Vec4 operator-(float v) const {return {x - v, y - v, z - v, w - v}; };
	Vec4 operator*(float v) const {return {x * v, y * v, z * v, w * v}; };
	Vec4 operator/(float v) const {return {x / v, y / v, z / v, w / v}; };

	float length() const {
		return std::sqrt(x * x + y * y + z * z + w * w);
	}
	
	void normolize() {
		float my_length = length();
		
		if (my_length > 0.0f) {
			x /= my_length;
			y /= my_length;
			z /= my_length;
			w /= my_length;
		}
	}
	
	Vec4 get_normolized() {
		float my_length = length();
		
		if (my_length > 0.0f) {
			x /= my_length;
			y /= my_length;
			z /= my_length;
			w /= my_length;
		}
		
		Vec4 return_vec;
		return_vec.x = x;
		return_vec.y = y;
		return_vec.z = z;
		return_vec.w = w;
		return return_vec;
	}
};

/// Math

// Approach function
float approach(float current, float target, float deltaTime);

// Lerp function
void lerp(float& current, float target, float delta);

// Dot products function
float dot2d(float x1, float y1, float x2, float y2);
float dot3d(float x1, float y1, float z1, float x2, float y2, float z2);
float dot4d(float x1, float y1, float z1, float w1, float x2, float y2, float z2, float w2);

float dot2d(Vec2 vec1, Vec2 vec2);
float dot3d(Vec3 vec1, Vec3 vec2);
float dot4d(Vec4 vec1, Vec4 vec2);

float lengthSq(float x, float y);

// Random
template <typename T>

T random(T smallest, T biggest) {
	
	/* 
		Beep-boop
		Ima computer
		I gonna make some random-ass number for ya
	*/
	
	std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> distrib(smallest, biggest);

    T randomNum = distrib(gen);
	
	/*
		Beep-boop
		Here's your number
		Get the fuck outta here
		
		Beep-boop
	*/
    return randomNum;
}

template <typename T>

T chooseRandom(T a, T b) {
    static bool seeded = false;
    if (!seeded) {
        srand(static_cast<unsigned>(time(nullptr)));
        seeded = true;
    }
    return (rand() % 2) ? a : b;
}

// Clamp function
template <typename T>

inline T clamp(T value, T min, T max) {
    return std::max(min, std::min(max, value));
}

inline Vec2 clamp(const Vec2& value, const Vec2& minV, const Vec2& maxV) {
	return Vec2(
		clamp(value.x, minV.x, maxV.x),
		clamp(value.y, minV.y, maxV.y)
	);
}

/// Functions

// Vectors
Vec3 vec3_crossproduct(Vec3& vec1, Vec3& vec2);
Vec4 vec4_crossproduct(Vec4& vec1, Vec4& vec2);

Vec2 transform_vec3_to_vec2(Vec3& vec);
Vec2 transform_vec4_to_vec2(Vec4& vec);
Vec3 transform_vec2_to_vec3(Vec2& vec);
Vec3 transform_vec4_to_vec3(Vec4& vec);
Vec4 transform_vec2_to_vec4(Vec2& vec);
Vec4 transform_vec3_to_vec4(Vec3& vec);

// Collisions
// This is a simple collision system
bool rectCollide(RectangleShape2D& rect1, RectangleShape2D& rect2, Vec2 extra1 = {0, 0}, Vec2 extra2 = {0, 0});

bool sphrCollide(SphereShape2D& sphere1, SphereShape2D& sphere2, Vec2 extra1 = {0, 0}, Vec2 extra2 = {0, 0});

// I'll do this later...
// much later...
bool triaCollide();

#endif //DML_MATH_H
