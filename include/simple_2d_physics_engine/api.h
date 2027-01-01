#ifndef API_H
#define API_H

#define VERSION_MAJOR 0
#define VERSION_MINOR 1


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

    typedef struct Vector Vector;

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
    Object *object_init(Vector init_pos, Vector init_velocity, float mass);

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
     * @param[in] world        Pointer to the requested world.
     * @param[out] out_value   Pointer to the out_value.
     *
     * @return The status code.
     *
     * @note  ENGINE_SUCCESS on success.
     * @note  ENGINE_ERROR_NULL_POINTER if input validation failed (e.g., Null Pointer).
     */
    int world_remove_object(World *world, Object *out_value);

     /**
     * @brief Destroys a world and releases its allocated memory.
     *
     * @param[in,out] world Pointer to the world pointer.
     *
     * @note Does nothing if world or *world is NULL.
     *       Sets *world to NULL after destruction.
     */
    void world_destroy(World **world);

    /**
     * @brief Destroys an object and releases its allocated memory.
     *
     * @param[in,out] object Pointer to the object pointer.
     *
     * @note Does nothing if object or *object is NULL.
     *       Sets *object to NULL after destruction.
     */
    void object_destroy(Object **object);

#ifdef __cplusplus
}
#endif
#endif // !API_H

