/**
 * This is math.h file, here will be all the math for different vector operations.
 *
 *
 * Author: Ayham Atallah
 * updated date: 07/12/2026
 */

#ifndef VECTOR_H
#define VECTOR_H

#define ZERO_VECTOR (Vector){.x = 0.0f, .y = 0.0f}

#ifdef __cplusplus
extern "C" {
#endif

    /**
     *
     * @brief vector struct, it contains two main scalers, x and y.
     *
     */
    typedef struct Vector {
        float x;
        float y;
    } Vector;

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
    Vector vector_add(Vector vector1, Vector vector2);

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
    Vector vector_sub(Vector vector1, Vector vector2);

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
    Vector vector_mult_scalar(Vector vector, float scalar);
    
    /**
     * @brief find the length of the vector, vector magnitude = sqrt(x^2 + y^2)
     *
     * @param vector    the requested vector
     *
     * @return          returns the magnitude of the vector
     *
     * @note this function will return zero (0.0f), if the requested vector is zero-vector
     */
    float vector_magnitude (Vector vector);


    /**
     * @brief find the dot product of two vectors
     *
     * @param vector1   the first vector
     * @param vector2   the second vector
     *
     * @return [float]          return the resulting dot product
     *
     * @note this function will return zero (0.0f), if the passed vectors are both zero-vectors.
     */
    float vector_dot_product(Vector vector1, Vector vector2);

    /**
     * @brief find the unit vector of the requested non-zero vector
     *        u = [v.x/vector_length(v), v.y/vector_length(v)]
     *
     * @param vector    the requested vector
     *
     * @return the unit vector
     *
     * @note this function wil return zero-vector if the requested vector is zero-vector
     */
    Vector vector_normalize(Vector vector);

#ifdef __cplusplus
}
#endif

#endif
