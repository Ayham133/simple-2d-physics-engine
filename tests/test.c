#include <stdio.h>
#include <stdlib.h>
#include <test.h>

#include "../include/simple_2d_physics_engine/api.h"
#include "../src/internal/vector.h"
#include "../src/world.c"
#include "../src/object.c"

TEST(vector_add_test, VECTORS)
{
    Vector v1 = (Vector){1, 1};
    Vector v2 = (Vector){1, 1};

    Vector resutl = vector_add(v1, v2);

    ASSERT_TRUE(resutl.x == 2);
    ASSERT_TRUE(resutl.y == 2);
}

TEST(world_init_test, WORLD)
{
    World *world = world_init();

    ASSERT_NOT_NULL(world);
    ASSERT_EQ_INT(world->size, 0);
    ASSERT_NOT_NULL(world->objects);
    ASSERT_EQ_INT(world->capacity, 10);

    world_destroy(&world);
}

TEST(world_add_object_test, WORLD)
{
    World *world = world_init();

    ASSERT_NOT_NULL(world);

    Object object = {.position = {.x = 0, .y = 0}, .mass = 10, .velocity = 10};
    world_add_object(world, &object);

    ASSERT_TRUE(world->objects[0].position.x == object.position.x);
    ASSERT_TRUE(world->objects[0].position.x == object.position.x);
    ASSERT_TRUE(world->objects[0].velocity.x == object.velocity.x);
    ASSERT_TRUE(world->objects[0].velocity.y == object.velocity.y);
    ASSERT_TRUE(world->objects[0].mass == object.mass);

    world_destroy(&world);
}

TEST(null_world_add_object_test, WORLD)
{
    World *world = NULL;

    Object object = {.position = {.x = 0, .y = 0}, .mass = 10, .velocity = 10};
    ASSERT_EQ_INT(world_add_object(world, &object), ENGINE_ERROR_NULL_POINTER);
}

TEST(world_add_null_object_test, WORLD)
{
    World *world = world_init();

    ASSERT_NOT_NULL(world);



}

int main(void)
{
    printf("===Hello, and Welcome to My Test runs===\n");

    // filter_suite("WORLD");
    // disable("null_world_add_object_test");
    run_all_tests();
    end_tests();
    return EXIT_SUCCESS;
}
