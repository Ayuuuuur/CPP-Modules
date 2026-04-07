#ifndef ARRAY_HPP
#define ARRAY_HPP
#include <iostream>
#include <stdexcept>

template <typename T>
class Array 
{
    private:
        T *arr;
        unsigned int len;
    public:
        Array();
        Array(unsigned int n);
        Array(const Array &obj);
        Array &operator=(const Array &obj);
        ~Array();

        T &operator[](unsigned int n)const ;
        unsigned int size()const;

};

template <typename T>
Array<T>::Array(){
    len = 0;
    arr = new T[len]();
};

template <typename T>
Array<T>::Array(unsigned int n){
    arr = new T[n];
    len = n;
    for(unsigned int i =0; i < n; i++)
        arr[i] = T();
}

template <typename T>
Array<T>::Array(const Array &obj){
    len = obj.len;
    arr = new T[len];
    for(unsigned int i = 0; i < len; i++)
        arr[i] = obj.arr[i];
}

template <typename T>
Array<T>& Array<T>::operator=(const Array &obj){
    if(this !=  &obj)
    {
        delete [] arr;
        len = obj.len;
        arr = new T[len];
        for(unsigned int i = 0; i < len; i++)
        arr[i] = obj.arr[i];
    }
    return *this;
}
template <typename T>
Array<T>::~Array()
{
    delete[] arr;
}

template <typename T>
unsigned int Array<T>::size()const
{
    return len;
}

template <typename T>
T&  Array<T>::operator[](unsigned int n) const
{
    if(n >= len || n < 0)
        throw std::out_of_range("index is out of bounds");
    return arr[n];
}

#endif