#ifndef OBJECT_H
#define OBJECT_H

#include "../../include/simple_2d_physics_engine/api.h"
#include "vector.h"

typedef struct Object
{
    Vector position;
    float velocity;
    float mass;
}Object ;

#endif // !OBJECT_H
