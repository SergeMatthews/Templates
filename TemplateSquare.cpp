#include <iostream>
#include <vector>
using std::cout;
using std::endl;
using std::vector;

template<typename TYPE>
void Squared(TYPE num);

template<typename VECT_TYPE>
void Squared(vector<VECT_TYPE> num);

int main()
{
    auto var = -5;
    cout << "[IN]: " << var << endl;
    Squared(var);

    {
        vector<double> arr{ 5.3, 7.1, 9.0, 4.8 };
        cout << "[IN]: ";
        for (auto n : arr)
            cout << n << ' ';
        cout << endl;
        Squared(arr);
    }

    {
        vector<int> arr{ 5, 7, 9, 4 };
        cout << "[IN]: ";
        for (auto n : arr)
            cout << n << ' ';
        cout << endl;
        Squared(arr);
    }
    return EXIT_SUCCESS;
}


template<typename TYPE>
void Squared(TYPE num)
{
    cout << "[OUT]: " << (num * num) << endl;
}

template<typename VECT_TYPE>
void Squared(vector<VECT_TYPE> num)
{
    cout << "[OUT]: ";
    for (auto n : num)
        cout << (n * n) << ' ';
    cout << endl;
}