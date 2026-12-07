#include <stdlib.h>
#include <stdbool.h>

#include "../include/simple_2d_physics_engine/api.h"
#include "internal/object.h"

#define INITIAL_CAPACITY 10
#define INITIAL_SIZE      0

typedef struct World{

    Object *objects;
    unsigned capacity;
    unsigned size;

}World;

/**
 * @brief Create new world, and initialize its values
 *
 * Using queue data strcuture to represent world.
 *
 * @return new_world    return a pointer to the new_world.
 *
 * @note this function will return null if the initialization failed.
 */
World *world_init()
{
    World *new_world = malloc(sizeof(World));

    if(new_world == NULL)
        return NULL;

    new_world->capacity = INITIAL_CAPACITY;
    new_world->size     =  INITIAL_SIZE;
    new_world->objects  = malloc(sizeof(Object) * INITIAL_CAPACITY);

    if(new_world->objects == NULL)
    {
        free(new_world);
        return NULL;
    }

    return new_world;
}

/**
 * @brief Check if the requested world is empty.
 *
 * @param [in] world    The pointer of the requested world.
 *
 * @return  true if the requested is empty.
 * @note    this function will return false if the requested world is null,
 *          or if the requested world is empty.
 */
bool world_is_empty(World *world)
{
    if(world == NULL || world->objects == NULL)
        return false;

    return world->size == 0;
}

/**
 * @brief Check if the world is ready for adding and removeing objects.
 *
 * @param [in] world    The pointer of the requested world.
 * 
 * @return  true if the requested world is initialized.
 * @note    this function will return false if the world is null
 *          or if the requested world is not initialized.
 */
bool world_is_initialized(World *world)
{
    return world != NULL && world->objects != NULL;
}

/**
 * @brief Add new object to the world
 *
 * @param [in] world        Pointer to the world to add to.
 * @param [in] new_object   Pointer to the new object to add to the requested world.
 *
 * @return  0 on success.
 * @return -1 if input validation failed (e.g., Null Pointer).
 *
 * @note this function will add the pointer of the new_object to the queue and not the actual strcuture of that object.
 */
// int world_add_object(World *world, Object *new_object)
// {
//     if(world == NULL || new_object == NULL)
//         return ENGINE_ERROR_NULL_POINTER;
//
//
//     if(!world_is_initialized(world))
//     {
//         world->objects  = malloc(sizeof(Object) * INITIAL_CAPACITY);
//
//         if(world->objects == NULL)
//         {
//             world_destroy(world);
//             return ENGINE_ERROR_OUT_OF_MEMEORY;
//         }
//     }
//
//
//     if(world_is_empty(world))
//     {
//
//     }
//
//
// }
