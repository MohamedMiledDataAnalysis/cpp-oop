class Ticket {
public:
    Ticket(int id)
    {
        id_ = id;
    }
private:
    const int id_;
};

int main()
{
    Ticket t{7};
}
