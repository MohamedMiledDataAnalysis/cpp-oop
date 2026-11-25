class Counter {
public:
    int value() const
    {
        ++count_;                // not allowed
        return count_;
    }
private:
    int count_ = 0;
};

int main()
{
    Counter c;
    return c.value();
}
