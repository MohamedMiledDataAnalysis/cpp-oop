class Ticket {
public:
    static int last() { return number_; }
private:
    int number_ = 0;
};

int main()
{
    return Ticket::last();
}
