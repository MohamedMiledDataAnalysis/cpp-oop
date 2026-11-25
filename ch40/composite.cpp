#include <iostream>
#include <memory>
#include <string>
#include <utility>
#include <vector>

class Item {
public:
    virtual ~Item() = default;
    virtual long size() const = 0;
};

class File : public Item {
public:
    explicit File(long bytes) : bytes_{bytes} {}
    long size() const override { return bytes_; }
private:
    long bytes_;
};

class Folder : public Item {
public:
    void add(std::unique_ptr<Item> i)
    {
        items_.push_back(std::move(i));
    }
    long size() const override
    {
        long total = 0;
        for (const auto& i : items_) { total += i->size(); }
        return total;
    }
private:
    std::vector<std::unique_ptr<Item>> items_;
};

int main()
{
    auto photos = std::make_unique<Folder>();
    photos->add(std::make_unique<File>(300));
    photos->add(std::make_unique<File>(200));
    Folder home;
    home.add(std::make_unique<File>(50));
    home.add(std::move(photos));
    std::cout << home.size() << "\n";
}
