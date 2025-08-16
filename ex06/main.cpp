#include "Harl.hpp"

enum Level { DEBUG, INFO, WARNING, ERROR, UNKNOWN };

Level getLevel(std::string levelStr) {
    if (levelStr == "DEBUG") return DEBUG;
    if (levelStr == "INFO") return INFO;
    if (levelStr == "WARNING") return WARNING;
    if (levelStr == "ERROR") return ERROR;
    return UNKNOWN;
}

void TakeLevel(Level level)
{
    Harl obj;
    switch (level)
    {
    case DEBUG:
        std::cout << "DEBUG" << std::endl;
        obj.complain("DEBUG");

    case INFO:
        std::cout << "INFO" << std::endl;
        obj.complain("INFO");
    case WARNING:
        std::cout << "WARNING" << std::endl;
        obj.complain("WARNING");
    case ERROR:
        std::cout << "ERROR" << std::endl;
        obj.complain("ERROR");
        break;
    default:
        std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
        std::cout << "Although there are several ways to deal with Harl, one of the most effective is to SWITCH it off." << std::endl;
        break;
    }
}
int main(int argc, char *argv[]){
    if(argc != 2)
    {
        std::cout << "incorect input" << std::endl;
        return 1;
    }
    Level level = getLevel(argv[1]);
    TakeLevel(level);

    return 0;
}