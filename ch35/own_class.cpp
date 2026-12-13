#include <iostream>
#include <string>
#include <vector>

class Playlist {
public:
    void add(const std::string& s) { songs_.push_back(s); }
    auto begin() { return songs_.begin(); }
    auto end() { return songs_.end(); }
    auto begin() const { return songs_.cbegin(); }
    auto end() const { return songs_.cend(); }
private:
    std::vector<std::string> songs_;
};

int main()
{
    Playlist p;
    p.add("Seventh Hill");
    p.add("Lantern Bend");
    for (std::string& s : p) { s += "!"; }
    const Playlist& view = p;
    for (const std::string& s : view) { std::cout << s << " "; }
    std::cout << "\n";
}
