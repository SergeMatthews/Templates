#include <iostream>
using std::cout;
using std::endl;

template <class T>
class Table 
{
public:
    Table(size_t rows, size_t cols) : rows(rows), cols(cols)
    {
        arr = new T* [rows];
        for (size_t it = 0; it < rows; ++it)
            arr[it] = new T[cols] {};
    }
    size_t Size()
    {
        return (rows * cols);
    }
    T* operator[](int row)
    {
        if (row < 0 || row >= rows)
            throw std::out_of_range("Error! Row index must be less than row size");
        return arr[row];
    }
    const T* operator[](int row) const
    {
        if (row < 0 || row >= rows)
            throw std::out_of_range("Error! Row index must be less than row size");
        return arr[row];
    }
    Table& operator= (const Table& other)
    {
        if (arr != nullptr)
        {
            for (size_t it = 0; it < rows; ++it)
                delete[] arr[it];
            delete[] arr;
        }

        rows = other.rows;
        cols = other.cols;
        arr = new T * [rows];
        for (size_t it = 0; it < rows; ++it)
            arr[it] = new T[cols]{};

        for (size_t it = 0; it < rows; ++it)
            arr[it] = other.arr[it];

        return *this;
    }
    ~Table()
    {
        if (arr != nullptr)
        {
            for (size_t it = 0; it < rows; ++it)
                delete[] arr[it];
            delete[] arr;
        }
    }
private:
    size_t rows{}, cols{};
    T** arr{ nullptr };
};

int main()
{
    auto test = Table<int>(2, 3);
    try 
    {
        test[0][0] = 4;
        test[0][1] = 75;
        cout << test[0][0] << endl << test[0][1] << endl << test[1][0] << endl;
    }
    catch (const std::exception& ex)
    {
        std::cerr << ex.what() << endl;
    }
  
    return EXIT_SUCCESS;
}
