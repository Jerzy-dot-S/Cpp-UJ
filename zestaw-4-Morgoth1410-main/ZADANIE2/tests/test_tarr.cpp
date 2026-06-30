#include <gtest/gtest.h>
#include "../tarr.h"

TEST(TArrTest, ConstructorCreatesCorrectSize) {
    TArr arr(5);
    EXPECT_EQ(arr[0], 0);
    EXPECT_EQ(arr[4], 0);
}

TEST(TArrTest, CopyConstructorSharesResource) {
    TArr arr1(3);
    arr1.change(1, 10);
    TArr arr2(arr1);

    EXPECT_EQ(arr1.ref_count(), 2);
    EXPECT_EQ(arr2.ref_count(), 2);
    EXPECT_EQ(arr2[1], 10);
}

TEST(TArrTest, DetachOnWriteWorksCorrectly) {
    TArr arr1(3);
    TArr arr2(arr1);

    arr1.change(0, 100);

    EXPECT_EQ(arr1[0], 100);
    EXPECT_EQ(arr2[0], 0);
    EXPECT_EQ(arr1.ref_count(), 1);
    EXPECT_EQ(arr2.ref_count(), 1);
}

TEST(TArrTest, MoveConstructorTransfersOwnership) {
    TArr arr1(2);
    arr1.change(0, 50);
    
    TArr arr2(std::move(arr1));
    EXPECT_EQ(arr2[0], 50);
    EXPECT_EQ(arr2.ref_count(), 1);
    EXPECT_EQ(arr1.ref_count(), 0);
}

TEST(TArrTest, CopyAssignmentOperator) {
    TArr arr1(2);
    arr1.change(1, 30);

    TArr arr2;
    arr2 = arr1;

    EXPECT_EQ(arr1.ref_count(), 2);
    EXPECT_EQ(arr2.ref_count(), 2);
    EXPECT_EQ(arr2[1], 30);
}

TEST(TArrTest, MoveAssignmentOperator) {
    TArr arr1(2);
    arr1.change(0, 15);

    TArr arr2;
    arr2 = std::move(arr1);

    EXPECT_EQ(arr2[0], 15);
    EXPECT_EQ(arr2.ref_count(), 1);
    EXPECT_EQ(arr1.ref_count(), 0);
}
