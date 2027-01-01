#ifndef API_H
#define API_H

#define VERSION_MAJOR 1
#define VERSION_MINOR 0
#define MAX_BUFFER_SIZE 4096


#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief All the status codes for this engine.
 */
typedef enum
{
    ENGINE_SUCCESS              =  0,
    ENGINE_ERROR_NULL_POINTER   = -1,
    ENGINE_ERROR_INVALID_PARAM  = -2,
    ENGINE_ERROR_OUT_OF_MEMEORY = -3,
    ENGINE_ERROR_WORLD_EMPTY    = -4,
}PhysicEngineStatus;

/**
 * @brief World will contiane Objects.
 */
typedef struct World World;

/**
 * @brief Object struct
 */
typedef struct Object Object;

/**
 * @brief Create new world, and initialize its values
 *
 * Using queue data strcuture to represent world.
 *
 * @return new_world    return a pointer to the new_world.
 *
 * @note this function will return null if the initialization failed.
 */
World *world_init();

/**
 * @brief Create new object, and initialize its values
 *
 * @return new_object    return a pointer to the new_object.
 *
 * @note this function will return null if the initialization failed.
 */
Object *object_init();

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
int world_add_object(World *world, Object *new_object);

/**
 * @brief Remove the first object in the queue and pass it with the out_value
 *
 * @param [in] world        Pointer to the requested world.
 * @param [out] out_value   Pointer to the out_value.
 *
 * @return  0 on success.
 * @return -1 if input validation failed (e.g., Null Pointer).
 */
int world_remove_object(World *world, Object *out_value);

/**
 * @brief Destroy the requested world and free all the memory used by it.
 *
 * @param [in] world    Pointer to the requested world.
 *
 * @return [void]
 *
 * @note this function will return if the requested is null, or if any validation failed.
 */
void world_destroy(World **world);

#ifdef __cplusplus
}
#endif
#endif // !API_H

