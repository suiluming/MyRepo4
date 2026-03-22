#ifndef TRIANGLETEST_H
#define TRIANGLETEST_H

#include <QtTest>
#include "triangle.h"

class TriangleTest : public QObject
{
    Q_OBJECT

private slots:
    void testGeneralBoundary();
    void testRobustBoundary();
    void testWorstCaseGeneral();
    void testWorstCaseRobust();
};

#endif // TRIANGLETEST_H
