#ifndef VEC3_H
#define VEC3_H

typedef struct
{
    double x;
    double y;
    double z;
} vec3_t;

void init_vec3(vec3_t *v, int x, int y, int z);

double vec3_norm(vec3_t *v);

double vec3_dot(vec3_t *v1, vec3_t *v2);

vec3_t vec3_cross(vec3_t *v1, vec3_t *v2);

void vec3_to_string(vec3_t *v1, char* str, int size);

#endif