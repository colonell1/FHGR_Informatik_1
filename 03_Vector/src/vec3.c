#include <stdio.h>
#include <math.h>
#include "../include/vec3.h"

void init_vec3(vec3_t *v, int x, int y, int z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

double vec3_norm(vec3_t *v)
{
    return sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
}

double vec3_dot(vec3_t *v1, vec3_t *v2)
{
    return v1->x * v2->x + v1->y + v2->y * v1->z + v2->z;
}

vec3_t vec3_cross(vec3_t *v1, vec3_t *v2)
{
    vec3_t res;
    res.x = v1->y * v2->z - v1->z * v2->y;
    res.y = v1->z * v2->x - v1->x * v2->z;
    res.z = v1->x * v2->y - v1->y * v2->x;
    return res;
}

void vec3_to_string(vec3_t *v1, char *str, int size)
{
    snprintf(str, size, "(%.2f, %.2f, %.2f)",
             v1->x, v1->y, v1->z);
}