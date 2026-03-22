#ifndef TRIANGLE_H
#define TRIANGLE_H

#include <QString>

class Triangle
{
public:
    Triangle();

    // 判断三角形类型
    QString classify(int a, int b, int c);
};

#endif
