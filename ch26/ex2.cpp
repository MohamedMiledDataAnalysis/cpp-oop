#include <iostream>
#include <map>
#include <string>

class Storage {
public:
    virtual ~Storage() = default;
    virtual void save(const std::string& key,
                      const std::string& value) = 0;
    virtual std::string load(const std::string& key) const = 0;
};

class MemoryStorage : public Storage {
public:
    void save(const std::string& key,
              const std::string& value) override
    {
        data_[key] = value;
    }
    std::string load(const std::string& key) const override
    {
        auto it = data_.find(key);
        return it != data_.end() ? it->second : "";
    }
private:
    std::map<std::string, std::string> data_;
};

int main()
{
    MemoryStorage m;
    Storage& s = m;
    s.save("city", "Lyon");
    std::cout << s.load("city") << "\n";
}
