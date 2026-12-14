#ifndef DML_MATRIX4X4_H
#define DML_MATRIX4X4_H

#include "DML/Global.h"
#include "DML/Math.h"

#include <cmath>

struct Mat4x4 {
    float m[4][4] = { 0 };

    void initAsProjMat();
	void make_identity();
	
	void point_at(Vec3 pos, Vec3 target, Vec3 up);
	void quick_inverse(Mat4x4 matrix);
	void make_translation(Vec3 trans);
	
    Mat4x4 operator*(Mat4x4 o) {
        Mat4x4 matrix;
        
        for (int c = 0; c < 4; c++) {
            for (int r = 0; r < 4; r++) {
                matrix.m[r][c] = m[r][0] * o.m[0][c] + m[r][1] * o.m[1][c] + m[r][2] * o.m[2][c] + m[r][3] * o.m[3][c];
            }
        }

        return matrix;
    };
	
	Vec4 operator*(Vec4 i) {
		Vec4 v;
		
		v.x = i.x * m[0][0] + i.y * m[1][0] + i.z * m[2][0] + i.w * m[3][0];
		v.y = i.x * m[0][1] + i.y * m[1][1] + i.z * m[2][1] + i.w * m[3][1];
		v.z = i.x * m[0][2] + i.y * m[1][2] + i.z * m[2][2] + i.w * m[3][2];
		v.w = i.x * m[0][3] + i.y * m[1][3] + i.z * m[2][3] + i.w * m[3][3];
		
		return v;
	}
};

#endif //DML_MATRIX4X4_H