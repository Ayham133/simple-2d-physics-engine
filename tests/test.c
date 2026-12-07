#include <stdio.h>
#include <stdlib.h>
#include <test.h>

#include "../src/internal/vector.h"

TEST(vector_add_test, VECTORS)
{
    Vector v1 = (Vector){1, 1};
    Vector v2 = (Vector){1, 1};

    Vector resutl = vector_add(v1, v2);

    ASSERT_TRUE(resutl.x == 2);
    ASSERT_TRUE(resutl.y == 2);
}

int main(void)
{
    printf("===Hello, and Welcome to My Test runs===");
    run_all_tests();
    end_tests();
    return EXIT_SUCCESS;
}
