/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:35:49
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

class Point3D
{
private:
    float X, Y, Z;

public:
    void ShowPoint()
    {
        cout << "三维坐标为:" << "(" << X << "," << Y << "," << Z << ")" << endl;
    }

    Point3D()
    {
        X = 0;
        Y = 0;
        Z = 0;
        cout << "调用缺省函数:" << "(" << X << "," << Y << "," << Z << ")" << endl;
    }

    Point3D(float A, float B, float C)
    {
        X = A;
        Y = B;
        Z = C;
        cout << "调用带参函数:" << "(" << X << "," << Y << "," << Z << ")" << endl;
    }

    Point3D(const Point3D& Right);

    Point3D& operator=(const Point3D& Right);

    ~Point3D()
    {
        cout << "调用析构函数:" << "(" << X << "," << Y << "," << Z << ")" << endl;
    }
};

Point3D::Point3D(const Point3D& Right)
{
    X = Right.X;
    Y = Right.Y;
    Z = Right.Z;
    cout << "调用拷贝构造函数:" << "(" << X << "," << Y << "," << Z << ")" << endl;
}

Point3D& Point3D::operator=(const Point3D& Right)
{
    if (this == &Right)
    {
        return *this;
    }

    X = Right.X;
    Y = Right.Y;
    Z = Right.Z;
    cout << "调用赋值运算符函数:" << "(" << X << "," << Y << "," << Z << ")" << endl;
    return *this;
}

int main()
{
    float M, N, K;
    cout << "请输入三个坐标:" << endl;
    cin >> M >> N >> K;
    Point3D A(M, N, K);
    Point3D B1(A);
    Point3D B2 = A;
    Point3D C;
    C = A;
    A.ShowPoint();
    B1.ShowPoint();
    B2.ShowPoint();
    C.ShowPoint();
    cout << "退出主函数\n";
    return 0;
}