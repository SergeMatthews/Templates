#include <iostream>
using std::cout;
using std::endl;

class SumMod3
{
public:
    int get_sum()
    {
        return sum;
    }
    unsigned int get_count()
    {
        return count;
    }
    void operator()(int a)
    {
        if (!(a % 3))
        {
            sum += a;
            count++;
        }
    }
private:
    unsigned int count{};
    int sum{};
};

int main()
{
    int arr[] { 4, 1, 3, 6, 25, 54 };
    size_t arrSize = sizeof(arr) / sizeof(*arr);

    cout << "[IN]: ";
    for (auto el : arr)
        cout << el << ' ';
    cout << endl;

    SumMod3 sumMod3;
    for (auto el : arr)
        sumMod3(el);

    cout << "[OUT]: get_sum() = " << sumMod3.get_sum() << endl;
    cout << "[OUT]: get_count() = " << sumMod3.get_count() << endl;

    return EXIT_SUCCESS;
}
