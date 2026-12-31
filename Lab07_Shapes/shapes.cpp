#include <iostream>
#include <algorithm>

struct Shape {
    virtual ~Shape() = default;
    virtual void Print() = 0;
    virtual bool Shift(int dx, int dy) = 0;
    virtual bool DoubleSize() = 0;
    virtual bool Rotate() = 0;
};

class Figure : public Shape {
protected:
    long long x, y, w, h;
    Figure(int x, int y, int w, int h) : x(x), y(y), w(w), h(h) {}
    bool apply(long long a, long long b, long long u, long long v) {
        if (std::min({a, b, a + u, b + v}) < 0 ||
            std::max({a, b, a + u, b + v}) > 2147483647) return false;
        x = a; y = b; w = u; h = v;
        return true;
    }
public:
    bool Shift(int dx, int dy) override { return apply(x + dx, y + dy, w, h); }
    bool DoubleSize() override { return apply(x, y, 2 * w, 2 * h); }
};

struct Rectangle : Figure {
    Rectangle(int a, int b, int c, int d) : Figure(a, b, c - a, d - b) {}
    bool Rotate() override { return apply(x, y - w, h, w); }
    void Print() override { std::cout << x << ' ' << y << ' ' << x+w << ' ' << y+h << '\n'; }
};

struct RightTriangle : Figure {
    RightTriangle(int x, int y, int u, int v) : Figure(x, y, u, v) {}
    bool Rotate() override { return apply(x, y, h, -w); }
    void Print() override {
        std::cout << x << ' ' << y << ' ' << x+w << ' ' << y << ' ' << x << ' ' << y+h << '\n';
    }
};

int main() {
    Rectangle r(1, 3, 2, 5);
    RightTriangle t(1, 3, 1, 2);
    Shape *shapes[] = {&r, &t};
    for (Shape *s : shapes) {
        if (s->Shift(-2, 0) || !s->Shift(1, 0) || !s->DoubleSize() || !s->Rotate()) return 1;
        s->Print();
    }
}
