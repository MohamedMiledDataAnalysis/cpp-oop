class Clock {
public:
    Clock(int h, int m) : minutes_of_day_{h * 60 + m} {}
private:
    int minutes_of_day_;
};

int main()
{
    Clock c;
}
