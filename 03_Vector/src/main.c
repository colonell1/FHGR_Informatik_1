#include <stdio.h>
#include "../include/vec3.h"

int main(void)
{
    vec3_t v1, v2;
    vec3_t d1;

    char v1_str[40], v2_str[40], d1_str[40];

    init_vec3(&v1, 3, 2, 5);
    init_vec3(&v2, 2, 2, 5);

    double v1norm = vec3_norm(&v1);
    double v12dot = vec3_dot(&v1, &v2);
    d1 = vec3_cross(&v1, &v2);

    vec3_to_string(&v1, v1_str, sizeof(v1_str));
    vec3_to_string(&v2, v2_str, sizeof(v2_str));
    vec3_to_string(&d1, d1_str, sizeof(d1_str));

    printf("Vector 1: %s\n", v1_str);

    printf("Vec Norm: %.2f\n", v1norm);

    printf("Vec Dot: %.2f\n", v12dot);

    printf("Vec Cross: %s\n", d1_str);

    return 0;
}