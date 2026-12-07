#ifndef OBJECT_H
#define OBJECT_H

#include "vector.h"

typedef struct Object
{
    Vector position;
    float velocity;
    float mass;
}Object ;

#endif // !OBJECT_H
