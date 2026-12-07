#include <math.h>

#include "internal/vector.h"

/**
 * @brief add two vector and return the resulting vector
 *
 * @param vector1   the first vector
 * @param vector2   the second vector
 *
 * @return          return the resulting vector
 *
 * @note this function will return zero vector (0, 0), if the passed arguments are zero vectors.
 */
Vector vector_add(Vector vector1, Vector vector2)
{
    Vector result = (Vector){.x = (vector1.x + vector2.x), .y = (vector1.y + vector2.y)};

    return result;
}

/**
 * @brief subtract two vector and return the resulting vector
 *
 * @param vector1   the first vector
 * @param vector2   the second vector
 *
 * @return          return the resulting vector
 *
 * @note this function will return zero vector (0, 0), if the passed arguments are zero vectors.
 */
Vector vector_sub(Vector vector1, Vector vector2)
{
    Vector result = (Vector){.x = (vector1.x - vector2.x), .y = (vector1.y - vector2.y)};

    return result;
}

/**
 * @brief multiply the requested vector with scalar
 *
 * @param vector    the requested vector to multiply
 * @param scalar    the requested scalar to multiply the vector by
 *
 * @return          return the resulting vector
 *
 * @note this function will return zero-vector, if the requested vector was a zero-vector
 */
Vector vector_mult_scalar(Vector vector, float scalar)
{
    Vector result = (Vector){.x = (scalar * vector.x), .y = (scalar * vector.y)};

    return result;
}

/**
 * @brief find the length of the vector, vector magnitude = sqrt(x^2 + y^2)
 *
 * @param vector    the requested vector
 *
 * @return          returns the magnitude of the vector
 *
 * @note this function will return zero (0.0f), if the requested vector is zero-vector
 */
float vector_magnitude (Vector vector)
{
    float squared_x = vector.x * vector.x;
    float squared_y = vector.y * vector.y;
    float magnitude =  sqrtf((squared_x + squared_y));

    return magnitude;
}

/**
 * @brief find the dot product of two vectors
 *
 * @param vector1   the first vector
 * @param vector2   the second vector
 *
 * @return          return the resulting dot product
 *
 * @note this function will return zero (0.0f), if the passed vectors are both zero-vectors.
 */
float vector_dot_product(Vector vector1, Vector vector2)
{
    float result = (vector1.x * vector2.x) + (vector1.y * vector2.y);

    return result;
}

/**
 * @brief find the unit vector of the requested non-zero vector
 *        u = [v.x/vector_magnitude(v), v.y/vector_magnitude(v)]
 *
 * @param vector    the requested vector
 *
 * @return          the unit vector
 *
 * @note this function wil return zero-vector if the requested vector is zero-vector
 */
Vector vector_normalize(Vector vector)
{
    float magnitude = vector_magnitude(vector);

    // can't divide by zero
    if(magnitude == 0.0f) return ZERO_VECTOR;

    Vector result = (Vector){.x = (vector.x/magnitude), .y = (vector.y/magnitude)};
    return result;
}
