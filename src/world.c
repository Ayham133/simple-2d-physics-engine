

#include "../include/simple_2d_physics_engine/api.h"
#include "internal/object.h"

typedef struct World{

    Object *objects;
    unsigned capacity;
    unsigned size;

}World;
