class Animal {
public:
    int age() const { return age_; }
private:
    int age_ = 2;
};

class Mammal : public Animal {};
class Winged : public Animal {};
class Bat : public Mammal, public Winged {};

int main()
{
    Bat b;
    return b.age();
}
