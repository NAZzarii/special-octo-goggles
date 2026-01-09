#include <iostream>
#include <cstdlib>
using namespace std;

class Array {
private:
    long* arr;
    int size;

public:
    Array() {
        size = 0;
        arr = nullptr;
    }

    Array(int s) {
        size = s;
        arr = new long[size];
        for (int i = 0; i < size; i++) arr[i] = 0;
    }

    Array(const Array& other) {
        size = other.size;
        arr = new long[size];
        for (int i = 0; i < size; i++) arr[i] = other.arr[i];
    }

    ~Array() {
        delete[] arr;
    }

    void FillRandom() {
        for (int i = 0; i < size; i++) arr[i] = rand() % 100;
    }

    void FillKeyboard() {
        for (int i = 0; i < size; i++) cin >> arr[i];
    }

    void FillZero() {
        for (int i = 0; i < size; i++) arr[i] = 0;
    }

    void Show() {
        for (int i = 0; i < size; i++) cout << arr[i] << " ";
        cout << "\n";
    }

    void Add(long value) {
        long* tmp = new long[size + 1];
        for (int i = 0; i < size; i++) tmp[i] = arr[i];
        tmp[size] = value;
        delete[] arr;
        arr = tmp;
        size++;
    }

    void DeleteIndex(int index) {
        if (index < 0 || index >= size) return;
        if (size == 0) return;

        long* tmp = new long[size - 1];
        int j = 0;
        for (int i = 0; i < size; i++) {
            if (i != index) {
                tmp[j] = arr[i];
                j++;
            }
        }
        delete[] arr;
        arr = tmp;
        size--;
    }

    void DeleteValue(long value) {
        int index = -1;
        for (int i = 0; i < size; i++) {
            if (arr[i] == value) { index = i; break; }
        }
        if (index != -1) DeleteIndex(index);
    }

    void SortAsc() {
        for (int i = 0; i < size - 1; i++) {
            for (int j = 0; j < size - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {
                    long t = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = t;
                }
            }
        }
    }

    void SortDesc() {
        for (int i = 0; i < size - 1; i++) {
            for (int j = 0; j < size - i - 1; j++) {
                if (arr[j] < arr[j + 1]) {
                    long t = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = t;
                }
            }
        }
    }

    long Min() {
        if (size == 0) return 0;
        long m = arr[0];
        for (int i = 1; i < size; i++) if (arr[i] < m) m = arr[i];
        return m;
    }

    long Max() {
        if (size == 0) return 0;
        long m = arr[0];
        for (int i = 1; i < size; i++) if (arr[i] > m) m = arr[i];
        return m;
    }

    double Avg() {
        if (size == 0) return 0;
        long s = 0;
        for (int i = 0; i < size; i++) s += arr[i];
        return (double)s / size;
    }
};

int main() {
    Array a(5);
    a.FillRandom();
    a.Show();

    a.Add(50);
    a.Show();

    a.DeleteValue(50);
    a.Show();

    a.SortAsc();
    a.Show();

    cout << a.Min() << "\n";
    cout << a.Max() << "\n";
    cout << a.Avg() << "\n";

    Array b = a;
    b.Show();

    return 0;
}
