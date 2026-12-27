#include "AMateria.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "MateriaSource.hpp"

int main()
{
    IMateriaSource* src = new MateriaSource();
    
    AMateria* ice = new Ice();
    src->learnMateria(ice);
    delete ice;

    AMateria* cure = new Cure();
    src->learnMateria(cure);
    delete cure;
    
    std::cout << "---------------TEST -------------" << std::endl;
    ICharacter* player1 = new Character("Alice");
    ICharacter* player2 = new Character("Bob");
    
    AMateria* tmp1 = src->createMateria("ice");
    AMateria* tmp2 = src->createMateria("cure");
    player1->equip(tmp1);
    player1->equip(tmp2);
    
    std::cout << "Alice attacks Bob:" << std::endl;
    player1->use(0, *player2);  // Ice attack
    player1->use(1, *player2);  // Cure heal
    player1->unequip(0);
    std::cout << "-------------------------------" << std::endl; 
    
    delete player1;
    delete player2;
    delete src;
    
    return 0;
}