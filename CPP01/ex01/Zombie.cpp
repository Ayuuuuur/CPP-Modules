#include "Zombie.hpp"

void Zombie::announce(){
    std::cout << name << ":  BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie::Zombie(std::string zombie_name) {
    this->name = zombie_name;
    std::cout << "Zombie " << name << " created." << std::endl;
}
Zombie::Zombie(){
}

Zombie::~Zombie(){
    std::cout << "Zombie " << name << " destroyed." << std::endl;
}
