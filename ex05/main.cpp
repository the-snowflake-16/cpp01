#include "Harl.hpp"

int main(){
    Harl obj;
    std::cout << "DEBUG" << std::endl;
    obj.complain("DEBUG");
    std::cout << "INFO" << std::endl;
    obj.complain("INFO");
    std::cout << "WARNING" << std::endl;
    obj.complain("WARNING");
    std::cout << "ERROR" << std::endl;
    obj.complain("ERROR");
}