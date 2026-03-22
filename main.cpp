#include <QCoreApplication>
#include "triangletest.h"

int main(int argc, char *argv[])
{
    QCoreApplication a(argc, argv);

    // 运行测试
    TriangleTest test;
    QTest::qExec(&test);

    return a.exec();
}
