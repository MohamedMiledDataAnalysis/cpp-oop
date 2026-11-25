class Counter {
public:
    int count = 0;
    void add(int n);
};

void add(int n)
{
    count += n;
}

int main()
{
    Counter c;
    c.add(1);
}
