#ifndef OBJECT_H
#define OBJECT_H

#include "../../include/simple_2d_physics_engine/api.h"
#include "vector.h"

#ifdef __cplusplus
extern "C" {
#endif
    
    typedef struct Object
    {
        Vector position;
        Vector velocity;
        float mass;
    }Object ;



#ifdef __cplusplus
}
#endif

#endif // !OBJECT_H
