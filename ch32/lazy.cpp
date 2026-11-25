#include <iostream>
#include <vector>

template <typename T>
class Box {
public:
    void add(const T& x) { items_.push_back(x); }
    std::size_t size() const { return items_.size(); }
    T largest() const                     // needs T < T
    {
        T best = items_.at(0);
        for (const T& x : items_) { if (best < x) { best = x; } }
        return best;
    }
private:
    std::vector<T> items_;
};

struct Point { int x; int y; };          // no operator<

int main()
{
    Box<Point> points;                    // fine
    points.add({1, 2});
    std::cout << points.size() << "\n";
    Box<int> numbers;
    numbers.add(4);
    numbers.add(9);
    std::cout << numbers.largest() << "\n";
}
