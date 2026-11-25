#include <iostream>
#include <string>
#include <vector>

class Playlist {
public:
    void add(const std::string& s) { songs_.push_back(s); }
    std::size_t size() const { return songs_.size(); }
    bool contains(const std::string& s) const
    {
        for (const std::string& song : songs_) {
            if (song == s) { return true; }
        }
        return false;
    }
private:
    std::vector<std::string> songs_;
};

void report(const Playlist& p)
{
    std::cout << p.size() << " songs, has Uphill: "
              << std::boolalpha << p.contains("Uphill")
              << "\n";
}

int main()
{
    Playlist run;
    run.add("Fast Feet");
    run.add("Uphill");
    report(run);
}
