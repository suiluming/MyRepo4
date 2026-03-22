#include "triangletest.h"

// 3.1 一般边界值方法
void TriangleTest::testGeneralBoundary() {
    Triangle t;
    // a 边界，b=c=50
    QCOMPARE(t.classify(1, 50, 50), QString("等腰三角形"));
    QCOMPARE(t.classify(2, 50, 50), QString("等腰三角形"));
    QCOMPARE(t.classify(50, 50, 50), QString("等边三角形"));
    QCOMPARE(t.classify(99, 50, 50), QString("等腰三角形"));
    QCOMPARE(t.classify(100, 50, 50), QString("非三角形"));

    // b 边界，a=c=50
    QCOMPARE(t.classify(50, 1, 50), QString("等腰三角形"));
    QCOMPARE(t.classify(50, 2, 50), QString("等腰三角形"));
    QCOMPARE(t.classify(50, 99, 50), QString("等腰三角形"));
    QCOMPARE(t.classify(50, 100, 50), QString("非三角形"));

    // c 边界，a=b=50
    QCOMPARE(t.classify(50, 50, 1), QString("等腰三角形"));
    QCOMPARE(t.classify(50, 50, 2), QString("等腰三角形"));
    QCOMPARE(t.classify(50, 50, 99), QString("等腰三角形"));
    QCOMPARE(t.classify(50, 50, 100), QString("非三角形"));
}

// 3.2 健壮性边界值方法
void TriangleTest::testRobustBoundary() {
    Triangle t;
    // 超出范围用例
    QCOMPARE(t.classify(0, 50, 50), QString("输入错误"));
    QCOMPARE(t.classify(101, 50, 50), QString("输入错误"));
    QCOMPARE(t.classify(50, 0, 50), QString("输入错误"));
    QCOMPARE(t.classify(50, 101, 50), QString("输入错误"));
    QCOMPARE(t.classify(50, 50, 0), QString("输入错误"));
    QCOMPARE(t.classify(50, 50, 101), QString("输入错误"));

    // 正常边界值
    QCOMPARE(t.classify(1, 50, 50), QString("等腰三角形"));
    QCOMPARE(t.classify(100, 50, 50), QString("非三角形"));
}

// 3.3 最坏情况一般边界值方法（核心用例）
void TriangleTest::testWorstCaseGeneral() {
    Triangle t;
    QCOMPARE(t.classify(1, 1, 1), QString("等边三角形"));
    QCOMPARE(t.classify(1, 1, 100), QString("非三角形"));
    QCOMPARE(t.classify(1, 100, 100), QString("等腰三角形"));
    QCOMPARE(t.classify(100, 100, 100), QString("等边三角形"));
    QCOMPARE(t.classify(50, 50, 50), QString("等边三角形"));
    QCOMPARE(t.classify(2, 50, 99), QString("非三角形"));
}

// 3.4 最坏情况健壮性边界值方法（核心用例）
void TriangleTest::testWorstCaseRobust() {
    Triangle t;
    QCOMPARE(t.classify(0, 1, 1), QString("输入错误"));
    QCOMPARE(t.classify(1, 0, 101), QString("输入错误"));
    QCOMPARE(t.classify(101, 101, 101), QString("输入错误"));

    QCOMPARE(t.classify(1, 1, 100), QString("非三角形"));
    QCOMPARE(t.classify(1, 100, 100), QString("等腰三角形"));
}
