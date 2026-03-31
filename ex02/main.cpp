#include "Base.hpp"

int main()
{
    Base *Base = generate();
    identify(Base);
    identify(*Base);
}