#include <iostream>
#include "Serializer.hpp"

int main()
{
    Data data;
    data.val = 42;

    std::cout << "Original pointer : " << &data << std::endl;
    std::cout << "Original value   : " << data.val << std::endl;

    uintptr_t raw = Serializer::serialize(&data);
    std::cout << "Serialized       : 0x" << std::hex << raw << std::endl;

    Data *ptr = Serializer::deserialize(raw);
    std::cout << "Deserialized ptr : " << ptr << std::endl;
    std::cout << "Deserialized val : " << std::dec << ptr->val << std::endl;

    std::cout << "\n--- Comparison ---" << std::endl;
    if (ptr == &data)
        std::cout << "Pointers match!" << std::endl;
    else
        std::cout << "Pointers don't match!" << std::endl;

    return 0;
}