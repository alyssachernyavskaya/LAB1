#include <gtest/gtest.h>
#include "1_13.h"

TEST(test1, clearing)
{
    EXPECT_EQ(clear(34890), 0);
    EXPECT_EQ(clear(12369), 1);
    EXPECT_EQ(clear(-7899), 1);
    EXPECT_EQ(clear(66666), 1);
    EXPECT_EQ(clear(1), 1);
    EXPECT_EQ(clear(983900), 0);
}