#include <iostream>

struct Vector2 {
    double x = 0;
    double y = 0;
    Vector2& operator+=(const Vector2& o)
    {
        x += o.x;
        y += o.y;
        return *this;
    }
};

Vector2 operator+(Vector2 a, const Vector2& b) { return a += b; }
Vector2 operator-(const Vector2& v) { return {-v.x, -v.y}; }
Vector2 operator*(const Vector2& v, double k)
{
    return {v.x * k, v.y * k};
}

std::ostream& operator<<(std::ostream& out, const Vector2& v)
{
    return out << "(" << v.x << ", " << v.y << ")";
}

int main()
{
    Vector2 a{1, 1};
    Vector2 b{2, 3};
    std::cout << a + b * 2 << " " << -a << "\n";
}
