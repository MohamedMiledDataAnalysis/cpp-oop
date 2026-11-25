#include <iostream>
#include <string>

namespace audio {
    std::string load(const std::string& file)
    {
        return "sound from " + file;
    }
}

namespace image {
    std::string load(const std::string& file)
    {
        return "picture from " + file;
    }
}

int main()
{
    std::cout << audio::load("bell.wav") << "\n";
    std::cout << image::load("bell.png") << "\n";
}
