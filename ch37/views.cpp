#include <iostream>
#include <ranges>
#include <vector>

int main()
{
    std::vector<int> marks{12, 7, 15, 9, 18};
    auto pass = [](int m) { return m >= 10; };
    auto passed = marks | std::views::filter(pass);
    for (int m : passed) { std::cout << m << " "; }
    std::cout << "\n";

    auto percents = marks
        | std::views::filter(pass)
        | std::views::transform([](int m) { return m * 5; })
        | std::views::take(2);
    for (int p : percents) { std::cout << p << "% "; }
    std::cout << "\n";

    auto rest = marks | std::views::reverse | std::views::drop(1);
    for (int m : rest) {
        std::cout << m << " ";
    }
    std::cout << "\n";
}
