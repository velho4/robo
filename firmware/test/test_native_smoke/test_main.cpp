#include <unity.h>

#include "control.h"

void setUp() {}
void tearDown() {}

static void test_clamp_inside_range() {
    TEST_ASSERT_EQUAL_FLOAT(0.5f, control::clamp(0.5f, 0.0f, 1.0f));
}

static void test_clamp_below_range() {
    TEST_ASSERT_EQUAL_FLOAT(0.0f, control::clamp(-2.0f, 0.0f, 1.0f));
}

static void test_clamp_above_range() {
    TEST_ASSERT_EQUAL_FLOAT(1.0f, control::clamp(3.0f, 0.0f, 1.0f));
}

int main(int, char**) {
    UNITY_BEGIN();
    RUN_TEST(test_clamp_inside_range);
    RUN_TEST(test_clamp_below_range);
    RUN_TEST(test_clamp_above_range);
    return UNITY_END();
}
