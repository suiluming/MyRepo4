#include "triangle.h"

Triangle::Triangle()
{
}

// 核心判断逻辑
QString Triangle::classify(int a, int b, int c)
{
    // 1. 输入范围 1~100
    if(a < 1 || a > 100 || b < 1 || b > 100 || c <1 || c>100){
        return "输入错误";
    }

    // 2. 是否能构成三角形
    if(!((a+b>c) && (a+c>b) && (b+c>a))){
        return "非三角形";
    }

    // 3. 等边
    if(a == b && b == c){
        return "等边三角形";
    }

    // 4. 不等边
    if(a != b && a != c && b != c){
        return "不等边三角形";
    }

    // 5. 等腰
    return "等腰三角形";
}
