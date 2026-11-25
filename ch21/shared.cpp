#include <iostream>
#include <memory>
#include <string>
#include <vector>

struct Photo {
    std::string file;
    ~Photo() { std::cout << "delete " << file << "\n"; }
};

int main()
{
    std::vector<std::shared_ptr<Photo>> album;
    std::vector<std::shared_ptr<Photo>> favourites;
    {
        auto p = std::make_shared<Photo>(Photo{"beach.jpg"});
        album.push_back(p);
        favourites.push_back(p);
        std::cout << "owners: " << p.use_count() << "\n";
    }
    std::cout << "owners: " << album[0].use_count() << "\n";
    album.clear();
    std::cout << "album cleared\n";
    favourites.clear();
    std::cout << "end\n";
}
