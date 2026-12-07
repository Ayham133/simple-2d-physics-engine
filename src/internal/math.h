/**
 * This is math.h file, here will be all the math for different vector operations.
 *
 *
 * Author: Ayham Atallah
 * updated date: 07/12/2026
 */

#ifndef MATH_H
#define MATH_H

/**
 *
 * @brief vector struct, it contains two main scalers, x and y.
 *
 */
typedef struct Vector {
    float x;
    float y;
} Vector;

//TODO: FIX RETUN NULL ISSUE, JUST RETURN ZERO VECTOR.
/**
 * @brief add two vector and return the resulting vector
 *
 * @param vector1   the first vector
 * @param vector2   the second vector
 *
 * @return          return the resulting vector
 *
 * @note this function will return NULL, if the passed arguments are NULL.
 * @note if any of the given arguments were NULL (only one of them), then the function will return the non-NULL argument.
 */
Vector vector_add(Vector vector1, Vector vector2);

//TODO: FIX RETUN NULL ISSUE, JUST RETURN ZERO VECTOR.
/**
 * @brief subtract two vector and return the resulting vector
 *
 * @param vector1   the first vector
 * @param vector2   the second vector
 *
 * @return          return the resulting vector
 *
 * @note this function will return NULL, if the passed arguments are NULL.
 * @note if any of the given arguments were NULL (only one of them), then the function will return the non-NULL argument.
 */
Vector vector_sub(Vector vector1, Vector vector2);

//TODO: FIX RETUN NULL ISSUE, JUST RETURN ZERO VECTOR.
/**
 * @brief multiply the requested vector with scalar
 *
 * @param vector    the requested vector to multiply
 * @param scalar    the requested scalar to multiply the vector by
 *
 * @return          return the resulting vector
 *
 * @note this function will return NULL, if the requested vector
 */
Vector vector_mult_scalar(Vector vector, float scalar);

//TODO: FIX RETUN NULL ISSUE, JUST RETURN ZERO VECTOR.
/**
 * @brief find the length of the vector, vector lenght = sqrt(x^2 + y^2)
 *
 * @param vector    the requested vector
 *
 * @return          returns the length of the vector
 *
 * @note this function will return zero (0.0f), if the requested vector is NULL
 */
float vector_length(Vector vector);


//TODO: FIX RETUN NULL ISSUE, JUST RETURN ZERO VECTOR.
/**
 * @brief find the dot product of two vectors
 *
 * @param vector1   the first vector
 * @param vector2   the second vector
 *
 * @return [float]          return the resulting dot product
 *
 * @note this function will return zero (0.0f), if the passed arguments are NULL.
 */
float vector_dot_product(Vector vector1, Vector vector2);

//TODO: FIX RETUN NULL ISSUE, JUST RETURN ZERO VECTOR.
/**
 * @brief find the unit vector of the requested non-zero vector
 *        u = [v.x/vector_length(v), v.y/vector_length(v)]
 *
 * @param vector    the requested vector
 *
 * @return the unit vector
 *
 * @note this function wil return NULL if the requested vector is NULL
 * @note this function will return NULL if the requested vector is zero-vector (when the length of the requested vector is zero)
 */
Vector vector_normalize(Vector vector);

#endif // !MATH_H
