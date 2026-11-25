#include <iostream>
#include <vector>

class Collection {
public:
    virtual ~Collection() = default;
    virtual void add(int x) { items_.push_back(x); }
    virtual void add_all(const std::vector<int>& xs)
    {
        for (int x : xs) { add(x); }       // implementation detail
    }
private:
    std::vector<int> items_;
};

class CountingCollection : public Collection {
public:
    void add(int x) override { ++count_; Collection::add(x); }
    void add_all(const std::vector<int>& xs) override
    {
        count_ += static_cast<int>(xs.size());
        Collection::add_all(xs);
    }
    int count() const { return count_; }
private:
    int count_ = 0;
};

int main()
{
    CountingCollection c;
    c.add_all({1, 2, 3});
    std::cout << c.count() << "\n";
}
