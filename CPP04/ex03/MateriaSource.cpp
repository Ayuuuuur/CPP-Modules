#include "MateriaSource.hpp"

MateriaSource::MateriaSource()
{
    for (int i = 0;i < 4; i++)
    {
        this->materia[i] = NULL;
    }
}
MateriaSource::MateriaSource(const MateriaSource &obj)
{
    for (int i = 0;i < 4; i++)
    {
        if(obj.materia[i])
            this->materia[i] = obj.materia[i]->clone();
        else
            this->materia[i] = NULL;
    }
}
MateriaSource &MateriaSource::operator=(const MateriaSource &obj)
{
    for(int i = 0; i < 4; i++)
    {
        if(this->materia[i])
            delete this->materia[i];
    }
    for (int i = 0; i < 4; i++)
    {
        if(obj.materia[i])
            this->materia[i] = obj.materia[i]->clone();
        else
            this->materia[i] = NULL;
    }
    return (*this);
}

IMateriaSource::~IMateriaSource(){}

MateriaSource::~MateriaSource()
{
    for(int i = 0; i < 4; i++)
    {
        if(this->materia[i])
            delete this->materia[i];
    }  
}

void MateriaSource::learnMateria(AMateria *m) // pass the ice as a paramater
{
    if (!m)
        return;
    
    for (int i = 0; i < 4; i++)
    {
        if (this->materia[i] == NULL)
        {
            this->materia[i] = m->clone(); 
            return;
        }
    }
}

AMateria *MateriaSource::createMateria(std::string const &type)
{
    for (int i = 0; i < 4 ; i++)
    {
        if(this->materia[i] == 0)
            return 0;
        else if(this->materia[i]->getType() == type)
            return( this->materia[i]->clone());
    }
    return 0;
}
