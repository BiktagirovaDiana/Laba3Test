//
// Created by Macbook on 18.11.2025.
//

#include "Math.h"

namespace Math {

    Vec3 cross(const Vec3& a, const Vec3& b) {
        return Vec3(
            a.y*b.z - a.z*b.y,
            a.z*b.x - a.x*b.z,
            a.x*b.y - a.y*b.x
        );
    }

    float dot(const Vec3& a, const Vec3& b) {
        return a.x*b.x + a.y*b.y + a.z*b.z;
    }

    Vec3 normalize(const Vec3& v) {
        float len = std::sqrt(dot(v, v));
        return Vec3(v.x/len, v.y/len, v.z/len);
    }

    Vec4 mul(const Mat4& m, const Vec4& v) {
        Vec4 r;
        r.x = v.x*m.m[0][0] + v.y*m.m[1][0] + v.z*m.m[2][0] + v.w*m.m[3][0];
        r.y = v.x*m.m[0][1] + v.y*m.m[1][1] + v.z*m.m[2][1] + v.w*m.m[3][1];
        r.z = v.x*m.m[0][2] + v.y*m.m[1][2] + v.z*m.m[2][2] + v.w*m.m[3][2];
        r.w = v.x*m.m[0][3] + v.y*m.m[1][3] + v.z*m.m[2][3] + v.w*m.m[3][3];
        return r;
    }

    Mat4 lookAt(Vec3 eye, Vec3 center, Vec3 up) {
        Vec3 f = normalize(center - eye);
        Vec3 s = normalize(cross(f, up));
        Vec3 u = cross(s, f);

        Mat4 m = {};
        m.m[0][0] = s.x; m.m[1][0] = s.y; m.m[2][0] = s.z;
        m.m[0][1] = u.x; m.m[1][1] = u.y; m.m[2][1] = u.z;
        m.m[0][2] = -f.x; m.m[1][2] = -f.y; m.m[2][2] = -f.z;

        m.m[3][0] = -dot(s, eye);
        m.m[3][1] = -dot(u, eye);
        m.m[3][2] = dot(f, eye);
        m.m[3][3] = 1;

        return m;
    }

    Mat4 perspective(float fov, float aspect, float zn, float zf) {
        Mat4 r = {};
        float t = tan(fov * 0.5f);

        r.m[0][0] = 1.0f/(aspect*t);
        r.m[1][1] = 1.0f/t;
        r.m[2][2] = -(zf + zn)/(zf - zn);
        r.m[2][3] = -1;
        r.m[3][2] = -(2*zf*zn)/(zf - zn);

        return r;
    }

}