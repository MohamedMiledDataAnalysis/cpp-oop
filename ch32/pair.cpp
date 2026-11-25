#include <iostream>
#include <string>

template <typename K, typename V>
class Entry {
public:
    Entry(K key, V value) : key_{key}, value_{value} {}
    const K& key() const { return key_; }
    const V& value() const { return value_; }
private:
    K key_;
    V value_;
};

int main()
{
    Entry<std::string, int> age{"Mia", 11};
    Entry<int, double> reading{3, 21.5};
    std::cout << age.key() << " " << age.value() << ", "
              << reading.key() << " " << reading.value() << "\n";
}
