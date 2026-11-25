template <typename T>
T largest(T a, T b)
{
    return a < b ? b : a;
}

int main()
{
    return static_cast<int>(largest(3, 7.5));
}
