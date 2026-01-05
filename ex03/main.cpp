# include "AMateria.hpp"
# include "Character.hpp"
# include "Ice.hpp"
# include "Cure.hpp"
# include "MateriaSource.hpp"

int main()
{
    IMateriaSource* src = new MateriaSource();
    
    AMateria* ice = new Ice();
    src->learnMateria(ice);
    delete ice;
    
    ICharacter* me = new Character("me");
    AMateria* tmp = src->createMateria("ice");
    me->equip(tmp);
    
    ICharacter* bob = new Character("bob");
    me->use(0, *bob);
    
    delete bob;
    delete me;
    delete src;
    
    return 0;
}