int main()
{
    int* p = new int{1};
    int* copy = p;
    delete p;
    delete copy;
}
