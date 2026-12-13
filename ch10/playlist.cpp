#include <iostream>
#include <string>
#include <vector>

class Playlist {
public:
    std::string name;
    std::vector<std::string> songs;
    std::vector<int> seconds;

    void add(const std::string& song, int length);
    int total_seconds() const;
    void print() const;
};

void Playlist::add(const std::string& song, int length)
{
    songs.push_back(song);
    seconds.push_back(length);
}

int Playlist::total_seconds() const
{
    int total = 0;
    for (int s : seconds) {
        total += s;
    }
    return total;
}

void Playlist::print() const
{
    int t = total_seconds();
    std::cout << name << " (" << songs.size() << " songs, "
              << t / 60 << " min " << t % 60 << " s)\n";
}

int main()
{
    Playlist run;
    run.name = "Running";
    run.add("Copper Stairs", 185);
    run.add("Seventh Hill", 240);
    run.print();
}
