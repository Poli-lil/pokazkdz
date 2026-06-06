#include <iostream>
using namespace std;

//Task1
//int* createArray(int size)
//{
//     new int[size];
//}
//
//void fillArray(int* arr, int size)
//{
//    for (int i = 0; i < size; i++)
//        cin >> arr[i];
//}
//
//void printArray(int* arr, int size)
//{
//    for (int i = 0; i < size; i++)
//        cout << arr[i] << " ";
//    cout << endl;
//}
//
//void deleteArray(int*& arr)
//{
//    delete[] arr;
//    arr = nullptr;
//}
//
//void addEnd(int*& arr, int& size, int value)
//{
//    int* temp = new int[size + 1];
//    for (int i = 0; i < size; i++)
//        temp[i] = arr[i];
//    temp[size] = value;
//    delete[] arr;
//    arr = temp;
//    size++;
//}
//
//void insert(int*& arr, int& size, int index, int value)
//{
//    int* temp = new int[size + 1];
//    for (int i = 0; i < index; i++)
//       temp[i] = arr[i];
//    temp[index] = value;
//    for (int i = index; i < size; i++)
//        temp[i + 1] = arr[i];
//    delete[] arr;
//    arr = temp;
//    size++;
//}
//
//void remove(int*& arr, int& size, int index)
//{
//    int* temp = new int[size - 1];
//    for (int i = 0; i < index; i++)
//        temp[i] = arr[i];
//    for (int i = index + 1; i < size; i++)
//        temp[i - 1] = arr[i];
//    delete[] arr;
//    arr = temp;
//    size--;
//}
//Task2
//bool isPrime(int n)
//{
//    if (n < 2);
//    for (int i = 2; i < n; i++)
//        if (n % i == 0);
//}
//
//int* deletePrime(int* arr, int size, int& newSize)
//{
//    newSize = 0;
//    for (int i = 0; i < size; i++)
//        if (!isPrime(arr[i]))
//            newSize++;
//    int* temp = new int[newSize];
//    int j = 0;
//    for (int i = 0; i < size; i++)
//        if (!isPrime(arr[i]))
//            temp[j++] = arr[i];
//}
//Task3
//void splitArray(int arr[], int size,
//    int*& pos, int& posSize,
//    int*& neg, int& negSize,
//    int*& zero, int& zeroSize)
//{
//    posSize = negSize = zeroSize = 0;
//    for (int i = 0; i < size; i++)
//    {
//        if (arr[i] > 0) posSize++;
//        else if (arr[i] < 0) negSize++;
//        else zeroSize++;
//    }
//    pos = new int[posSize];
//    neg = new int[negSize];
//    zero = new int[zeroSize];
//    int p = 0, n = 0, z = 0;
//    for (int i = 0; i < size; i++)
//    {
//        if (arr[i] > 0)
//            pos[p++] = arr[i];
//        else if (arr[i] < 0)
//            neg[n++] = arr[i];
//        else
//            zero[z++] = arr[i];
//    }
//}