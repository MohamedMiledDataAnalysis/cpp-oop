#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Printable {
public:
    virtual ~Printable() = default;
    virtual std::string to_text() const = 0;
};

class Invoice : public Printable {
public:
    explicit Invoice(double total) : total_{total} {}
    std::string to_text() const override
    {
        int whole = static_cast<int>(total_);
        return "Invoice: " + std::to_string(whole);
    }
private:
    double total_;
};

class Note : public Printable {
public:
    explicit Note(std::string t) : text_{std::move(t)} {}
    std::string to_text() const override
    {
        return "Note: " + text_;
    }
private:
    std::string text_;
};

void print_all(const std::vector<std::unique_ptr<Printable>>& items)
{
    for (const auto& p : items) {
        std::cout << p->to_text() << "\n";
    }
}

int main()
{
    std::vector<std::unique_ptr<Printable>> queue;
    queue.push_back(std::make_unique<Invoice>(120));
    queue.push_back(std::make_unique<Note>("call Ben"));
    print_all(queue);
}
