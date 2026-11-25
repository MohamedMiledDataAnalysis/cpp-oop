class Temperature {
public:
    double celsius() const { return celsius_; }
private:
    double celsius_ = 0.0;
};

int main()
{
    Temperature t;
    t.celsius_ = -300;
    return 0;
}
