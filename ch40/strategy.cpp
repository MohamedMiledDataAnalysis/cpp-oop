#include <functional>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

class Route {
public:
    using Cost = std::function<double(double km, int stops)>;
    explicit Route(Cost cost) : cost_{std::move(cost)} {}
    void set_cost(Cost c) { cost_ = std::move(c); }
    double price(double km, int stops) const
    {
        return cost_(km, stops);
    }
private:
    Cost cost_;
};

int main()
{
    auto by_distance = [](double km, int) { return km * 0.5; };
    auto flat_with_stops = [](double, int stops) {
        return 3.0 + stops;
    };

    Route r{by_distance};
    std::cout << r.price(20, 4) << " ";
    r.set_cost(flat_with_stops);
    std::cout << r.price(20, 4) << "\n";
}
