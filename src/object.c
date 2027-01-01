#include "../include/simple_2d_physics_engine/api.h"
#include "internal/vector.h"
#include "internal/object.h"
#include <stdlib.h>



/**
 * @brief Create new object, and initialize its values
 *
 * @param[in] init_pos       The initial position vector for the object.
 * @param[in] init_velocity  The initial velocity vector for the object.
 * @param[in] mass           The mass for the object. Must be larger than zero.
 *
 * @return new_object    return a pointer to the new_object.
 *
 * @note this function will return NULL if the initialization failed.
 * @note this function will return NULL if the mass is zero.
 * @note this function will return NULL if the mass is a negative value.
 */
Object *object_init(Vector init_pos, Vector init_velocity, float mass)
{
    if(mass <= 0)
        return NULL;

    Object *new_object = malloc(sizeof(Object));

    if(!new_object)
        return NULL;

    new_object->mass = mass;
    new_object->position = init_pos;
    new_object->velocity = init_velocity;

    return new_object;
}

/**
 * @brief Destroys an object and releases its allocated memory.
 *
 * @param[in,out] object Pointer to the object pointer.
 *
 * @note Does nothing if object or *object is NULL.
 *       Sets *object to NULL after destruction.
 */
void object_destroy(Object **object)
{
    if(object == NULL || *object == NULL)
        return;

    free(*object);
    *object = NULL;
}
