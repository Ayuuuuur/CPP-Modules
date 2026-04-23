#include "MutantStack.hpp"
int main()
{
    std::cout << "── MutantStack output ──" << std::endl;

    MutantStack<int> m;

    m.push(5);
    m.push(17);

    std::cout << "top : " << m.top() << std::endl;

    m.pop();

    std::cout << "size : "<< m.size() << std::endl;
    
    m.push(3);
    m.push(5);
    m.push(737);
    m.push(0);

    MutantStack<int>::iterator it = m.begin();
    MutantStack<int>::iterator ite = m.end();

    ++it;
    --it;
    while (it != ite)
    {
        std::cout << *it << std::endl;
        ++it;
    }
    std::stack<int> s(m);

    std::cout << "\n── Same output using std::list ──" << std::endl;
 
    std::list<int> lst;
 
    lst.push_back(5);
    lst.push_back(17);
 
    std::cout << "top : " << lst.back() << std::endl;
 
    lst.pop_back();
 
    std::cout << "size : " << lst.size() << std::endl;
 
    lst.push_back(3);
    lst.push_back(5);
    lst.push_back(737);
    lst.push_back(0);
 
    std::list<int>::iterator it2  = lst.begin();
    std::list<int>::iterator ite2 = lst.end();
 
    ++it2;
    --it2;
    while (it2 != ite2)
    {
        std::cout << *it2 << std::endl;
        ++it2;
    }
 
}