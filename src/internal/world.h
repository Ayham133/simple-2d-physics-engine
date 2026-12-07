#ifndef WORDL_H
#define WORDL_H

#include "../../include/simple_2d_physics_engine/api.h"

/**
 * @brief Check if the requested world is empty.
 *
 * @param [in] world    The pointer of the requested world.
 *
 * @return  true if the requested is empty.
 * @note    this function will return false if the requested world is null,
 *          or if the requested world is empty.
 */
bool world_is_empty(World *world);

/**
 * @brief Check if the world is ready for adding and removeing objects.
 *
 * @param [in] world    The pointer of the requested world.
 * 
 * @return  true if the requested world is initialized.
 * @note    this function will return false if the world is null
 *          or if the requested world is not initialized.
 */
bool world_is_initialized(World *world);

#endif // !DEBUG

