struct Rectangle {
    double width;
    double height;
}

int main()
{
    Rectangle r{1.0, 2.0};
    return static_cast<int>(r.width);
}
