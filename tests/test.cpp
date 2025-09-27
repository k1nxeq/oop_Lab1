#include <gtest/gtest.h>
#include "largest_divisible.h"

TEST(Test1, Example1) {
    EXPECT_EQ(find_largest_divisible(2, 7), 6);
}

TEST(Test1, Example2) {
    EXPECT_EQ(find_largest_divisible(10, 50), 50);
}

TEST(Test1, EdgeCase) {
    EXPECT_EQ(find_largest_divisible(7, 7), 7);
}